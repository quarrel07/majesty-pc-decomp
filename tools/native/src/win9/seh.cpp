// Structured exceptions for the programs whose C runtime is translated too (Visual C++ 2008): RaiseException and RtlUnwind
// walk the program's own chain of exception frames (FS:[0]) and call the translated handlers, as Windows does. The runtime
// decides everything else (__CxxFrameHandler3, _except_handler4_common). Where it goes on in a function further up, it
// jumps (recomp.py, RECOMP_UNWIND_JUMPS): rec_unwind_jump goes straight to that function's activation, whose wrapper
// (RECOMP_FRAMES) goes on at the address.
#include "win/win.h"
#include <pthread.h>
#include <sys/ucontext.h>

enum { EXCEPTION_CONTINUABLE = 0, EXCEPTION_NONCONTINUABLE = 1, EH_UNWINDING = 2, EH_EXIT_UNWIND = 4 };
static const u32 END = 0xffffffffu;
extern pthread_t g_program_thread;   // runtime.cpp: the thread that runs the program
static u32& exc_list() { u8* r = g_cpu->r; return M4(R4(REG_FS_OFFSET)); }

RecFrame* rec_frames;
void rec_go_on(const RecLongjmp& k) {
    RecFrame* f = rec_frames;
    while (f && k.esp >= f->esp) f = f->prev;
    if (!f) rt_fatal("going on at %08x: no function holds the frame %08x", k.eip, k.esp);
    rec_frames = f;
    f->eip = k.eip;
    _longjmp(f->here, 1);
}

// EBP of the function that goes on, less 0Ch: inside its frame, and above everything it called (for C++ frames it is the
// registration record itself)
[[noreturn]] void rec_unwind_jump(CPU* c, u32 eip) {
    u8* r = c->r;
    if (getenv("NATIVECC_TRACE")) fprintf(stderr, "[unwound] on at %08x, ebp %08x\n", eip, R4(REG_EBP));
    rec_go_on({R4(REG_EBP) - 0xc, eip});
}

struct Scratch {                // stack below the program's, for the record and the context
    u32 saved;
    u32 at;
    Scratch(u32 size) { u8* r = g_cpu->r; saved = R4(REG_ESP); at = (saved - size) & ~15u; R4(REG_ESP) = at; }
    void done() { u8* r = g_cpu->r; R4(REG_ESP) = saved; }
};
static void put_context(u32 ctx, u32 eip) {   // CONTEXT: the integer registers (the handlers of the runtime read few of them)
    u8* r = g_cpu->r;
    memset(S(ctx), 0, 0x2cc);
    W4(ctx) = 0x10007;
    W4(ctx + 0x9c) = R4(REG_EDI), W4(ctx + 0xa0) = R4(REG_ESI), W4(ctx + 0xa4) = R4(REG_EBX), W4(ctx + 0xa8) = R4(REG_EDX);
    W4(ctx + 0xac) = R4(REG_ECX), W4(ctx + 0xb0) = R4(REG_EAX), W4(ctx + 0xb4) = R4(REG_EBP), W4(ctx + 0xb8) = eip, W4(ctx + 0xc4) = R4(REG_ESP);
}

static u32 raise(u32 from, const u32* a);
WFN(s9_raise, "RaiseException", 4) { u8* r = g_cpu->r; return raise(M4(R4(REG_ESP)), a); }
static u32 raise(u32 from, const u32* a) {
    u8* r = g_cpu->r;
    if (getenv("NATIVECC_TRACE")) fprintf(stderr, "[raise] %08x from %08x\n", a[0], from);
    u32 ebx = R4(REG_EBX), esi = R4(REG_ESI), edi = R4(REG_EDI), ebp = R4(REG_EBP);
    Scratch s(0x50 + 0x2d0 + 0x20);
    u32 rec = s.at + 0x10, ctx = rec + 0x50, disp = s.at;
    memset(S(rec), 0, 0x50);
    u32 n = a[2] > 15 ? 15 : a[2];
    W4(rec) = a[0], W4(rec + 4) = a[1] & EXCEPTION_NONCONTINUABLE, W4(rec + 12) = from, W4(rec + 16) = a[3] ? n : 0;
    for (u32 i = 0; a[3] && i < n; i++) W4(rec + 20 + 4 * i) = W4(a[3] + 4 * i);
    put_context(ctx, from);
    for (u32 f = exc_list(); f != END; f = W4(f)) {
        W4(disp) = 0;
        u32 answer = rt_call(W4(f + 4), rec, f, ctx, disp);
        R4(REG_EBX) = ebx, R4(REG_ESI) = esi, R4(REG_EDI) = edi, R4(REG_EBP) = ebp;
        if (answer == 0) {                       // ExceptionContinueExecution
            if (W4(rec + 4) & EXCEPTION_NONCONTINUABLE) rt_fatal("a handler goes on after exception %08x, which can't be", a[0]);
            s.done();
            return 0;
        }
        if (answer != 1) rt_fatal("exception handler %08x answers %u", W4(f + 4), answer);
    }
    rt_fatal("exception %08x from %08x: no handler", a[0], from);
}
// A fault of the processor: an access violation of the program (C0000005), when it has a handler. The signal's handler makes
// the faulting code call fault() and returns, so the exception starts on the program's own stack. The translated code keeps
// no address of the instruction and may not have stored ESP yet: the record has address 0, and the work starts well below
// ESP. Going on after the fault is not possible (raise stops there).
static u32 g_fault;
[[noreturn]] static void fault() {
    u8* r = g_cpu->r;
    R4(REG_ESP) -= 0x4000;
    static u32 args;
    if (!args) args = rt_calloc(16);
    W4(args) = 0, W4(args + 4) = g_fault;
    const u32 a[4] = {0xC0000005u, EXCEPTION_NONCONTINUABLE, 2, args};
    raise(0, a);
    rt_fatal("going on after an access violation at %08x", g_fault);
}
bool seh_fault(void* context, u32 address) {
    if (!g_cpu || !pthread_equal(pthread_self(), g_program_thread) || exc_list() == END) return false;
    if (getenv("NATIVECC_TRACE")) fprintf(stderr, "[fault] at %08x\n", address);
    g_fault = address;
    auto& s = ((ucontext_t*)context)->uc_mcontext->__ss;
    __darwin_arm_thread_state64_set_lr_fptr(s, (void*)__darwin_arm_thread_state64_get_pc(s));
    __darwin_arm_thread_state64_set_pc_fptr(s, (void*)&fault);
    return true;
}

// RtlUnwind(target frame, target address, record, return value): every frame before the target is told to clean up and is
// taken off the chain; the caller gives the address after the call as the target address
WFN(s9_unwind, "RtlUnwind", 4) {
    u8* r = g_cpu->r;
    u32 from = M4(R4(REG_ESP)), target = a[0];
    u32 ebx = R4(REG_EBX), esi = R4(REG_ESI), edi = R4(REG_EDI), ebp = R4(REG_EBP);
    if (a[1] && a[1] != from) rt_fatal("RtlUnwind to %08x, not to its caller (%08x), is not supported", a[1], from);
    Scratch s(0x50 + 0x2d0 + 0x20);
    u32 rec = a[2], ctx = s.at + 0x60, disp = s.at;
    if (!rec) {
        rec = s.at + 0x10;
        memset(S(rec), 0, 0x50);
        W4(rec) = 0xC0000027u, W4(rec + 12) = from;   // STATUS_UNWIND
    }
    W4(rec + 4) |= EH_UNWINDING | (target ? 0 : EH_EXIT_UNWIND);
    put_context(ctx, from);
    for (u32 f = exc_list(); f != END && f != target; f = exc_list()) {
        u32 next = W4(f);
        W4(disp) = 0;
        u32 answer = rt_call(W4(f + 4), rec, f, ctx, disp);
        R4(REG_EBX) = ebx, R4(REG_ESI) = esi, R4(REG_EDI) = edi, R4(REG_EBP) = ebp;
        if (answer != 1) rt_fatal("unwinding: handler %08x answers %u", W4(f + 4), answer);
        exc_list() = next;
    }
    if (target && exc_list() != target) rt_fatal("RtlUnwind: frame %08x is not on the chain", target);
    s.done();
    return a[3];
}
