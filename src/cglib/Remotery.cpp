// Remotery, the profiler that 1.5.2.28-gog has compiled in (its texts "Remotery" and "rmtLog.txt" say so). Copyright 2014-2022 Celtoys Ltd; Apache License 2.0, licenses/Apache-2.0.txt.
// CHANGED: this is not Celtoys' file. It was written anew after the program's code, with the names of the library as far as they are known. LIKELY one source file in C (the Rich header counts one C object).
// CL_FLAGS 1.5.2.28: /TC
// AT v1522 0x006edca6 __ftol2
// AT v1522 0x006ede34 __except_handler4
// AT v1522 0x006ee944 ___WSAFDIsSet@8
#include "common/version.h"
#if VERSION > 8
#include <winsock2.h>
#include <windows.h>
#include <stdlib.h>
#include <string.h>
#include <malloc.h>
#pragma intrinsic(_InterlockedCompareExchange, _InterlockedExchangeAdd, _rotl)

typedef unsigned char rmtU8;
typedef unsigned short rmtU16;
typedef unsigned int rmtU32;
typedef unsigned __int64 rmtU64;
typedef signed char rmtS8;
typedef int rmtS32;
typedef __int64 rmtS64;
typedef const char *rmtPStr;
typedef unsigned int rmtBool;
typedef unsigned int r_size_t;
typedef int errno_type;
// The place matters: with <intrin.h> behind the first typedef the compiler takes other registers for static functions (measured: 13,823 bytes right against 6,820).
#include <intrin.h>
typedef struct rmtSettings rmtSettings;
typedef struct usTimer usTimer;
typedef struct VirtualMirrorBuffer VirtualMirrorBuffer;
typedef struct rmtThread rmtThread;
typedef struct ObjectLink ObjectLink;
typedef struct ObjectAllocator ObjectAllocator;
typedef struct Buffer Buffer;
typedef struct HashSlot HashSlot;
typedef struct rmtHashTable rmtHashTable;
typedef struct StringTable StringTable;
typedef struct TCPSocket TCPSocket;
typedef struct SocketStatus SocketStatus;
typedef struct SHA1 SHA1;
typedef struct WebSocket WebSocket;
typedef struct Message Message;
typedef struct rmtMessageQueue rmtMessageQueue;
typedef struct Server Server;
typedef struct Sample Sample;
typedef struct SampleTree SampleTree;
typedef struct Msg_SampleTree Msg_SampleTree;
typedef struct ThreadSampler ThreadSampler;
typedef struct Remotery Remotery;
typedef struct THREADNAME_INFO THREADNAME_INFO;
#define RMT_TRUE ((rmtBool)1)
#define RMT_FALSE ((rmtBool)0)

typedef enum rmtError {
    RMT_ERROR_NONE,
    RMT_ERROR_MALLOC_FAIL,
    RMT_ERROR_TLS_ALLOC_FAIL,
    RMT_ERROR_VIRTUAL_MEMORY_BUFFER_FAIL,
    RMT_ERROR_CREATE_THREAD_FAIL,
    RMT_ERROR_SOCKET_INIT_NETWORK_FAIL,
    RMT_ERROR_SOCKET_CREATE_FAIL,
    RMT_ERROR_SOCKET_BIND_FAIL,
    RMT_ERROR_SOCKET_LISTEN_FAIL,
    RMT_ERROR_SOCKET_SET_NON_BLOCKING_FAIL,
    RMT_ERROR_SOCKET_INVALID_POLL,
    RMT_ERROR_SOCKET_SELECT_FAIL,
    RMT_ERROR_SOCKET_POLL_ERRORS,
    RMT_ERROR_SOCKET_ACCEPT_FAIL,
    RMT_ERROR_SOCKET_SEND_TIMEOUT,
    RMT_ERROR_SOCKET_SEND_FAIL,
    RMT_ERROR_SOCKET_RECV_NO_DATA,
    RMT_ERROR_SOCKET_RECV_TIMEOUT,
    RMT_ERROR_SOCKET_RECV_FAILED,
    RMT_ERROR_WEBSOCKET_HANDSHAKE_NOT_GET,
    RMT_ERROR_WEBSOCKET_HANDSHAKE_NO_VERSION,
    RMT_ERROR_WEBSOCKET_HANDSHAKE_BAD_VERSION,
    RMT_ERROR_WEBSOCKET_HANDSHAKE_NO_HOST,
    RMT_ERROR_WEBSOCKET_HANDSHAKE_BAD_HOST,
    RMT_ERROR_WEBSOCKET_HANDSHAKE_NO_KEY,
    RMT_ERROR_WEBSOCKET_HANDSHAKE_BAD_KEY,
    RMT_ERROR_WEBSOCKET_HANDSHAKE_STRING_FAIL,
    RMT_ERROR_WEBSOCKET_DISCONNECTED,
    RMT_ERROR_WEBSOCKET_BAD_FRAME_HEADER,
    RMT_ERROR_WEBSOCKET_BAD_FRAME_HEADER_SIZE,
    RMT_ERROR_WEBSOCKET_BAD_FRAME_HEADER_MASK,
    RMT_ERROR_WEBSOCKET_RECEIVE_TIMEOUT
} rmtError;
typedef enum rmtSampleFlags { RMTSF_None = 0, RMTSF_Aggregate = 1 } rmtSampleFlags;

typedef void *(*rmtMallocPtr)(void *mm_context, rmtU32 size);
typedef void *(*rmtReallocPtr)(void *mm_context, void *ptr, rmtU32 size);
typedef void (*rmtFreePtr)(void *mm_context, void *ptr);
typedef void (*rmtInputHandlerPtr)(const char *text, void *context);

struct rmtSettings {
    rmtU16 port_no;
    rmtBool limit_connections_to_localhost;
    rmtU32 msSleepBetweenServerUpdates;
    rmtU32 messageQueueSizeInBytes;
    rmtU32 maxNbMessagesPerUpdate;
    rmtMallocPtr malloc;
    rmtReallocPtr realloc;
    rmtFreePtr free;
    void *mm_context;
    rmtInputHandlerPtr input_handler;
    void *input_handler_context;
    rmtPStr logFilename;
};

rmtSettings *_rmt_Settings();
void _rmt_SetCurrentThreadName(rmtPStr thread_name);
void _rmt_LogText(rmtPStr text);
void _rmt_BeginCPUSample(rmtPStr name, rmtU32 flags, rmtU32 *hash_cache);
void _rmt_EndCPUSample();
#define rmt_BeginCPUSample(name, flags) { static rmtU32 rmt_sample_hash_##name = 0; _rmt_BeginCPUSample(#name, flags, &rmt_sample_hash_##name); }
#define rmt_EndCPUSample() _rmt_EndCPUSample()

// AT v1522 0x007e0a94 _g_Settings
static rmtSettings g_Settings;
// AT v1522 0x007e0ac4 _g_SettingsInitialized
static rmtBool g_SettingsInitialized = 0;

// ---- small functions ----
// FUNCTION v1522 0x00520090
rmtU8 minU8(rmtU8 a, rmtU8 b)
{
    return a < b ? a : b;
}
// FUNCTION v1522 0x005200b0
rmtS64 minS64(rmtS64 a, rmtS64 b)
{
    return a < b ? a : b;
}
// FUNCTION v1522 0x005200e0
rmtU8 maxU8(rmtU8 a, rmtU8 b)
{
    return a > b ? a : b;
}
// FUNCTION v1522 0x00520100
rmtS64 maxS64(rmtS64 a, rmtS64 b)
{
    return a > b ? a : b;
}

// ---- memory ----
// FUNCTION v1522 0x00520130
static void *rmtMalloc(rmtU32 size)
{
    return g_Settings.malloc(g_Settings.mm_context, size);
}
// FUNCTION v1522 0x00520150
static void *rmtRealloc(void *ptr, rmtU32 size)
{
    return g_Settings.realloc(g_Settings.mm_context, ptr, size);
}
// FUNCTION v1522 0x00520170
static void rmtFree(void *ptr)
{
    g_Settings.free(g_Settings.mm_context, ptr);
}

#define BeginNew(type, obj) { obj = (type *)rmtMalloc(sizeof(type)); if (obj == NULL) { error = RMT_ERROR_MALLOC_FAIL; } else {
#define EndNew(type, obj) if (error != RMT_ERROR_NONE) Delete(type, obj); } }
#define Delete(type, obj) { if (obj != NULL) { type##_Destructor(obj); rmtFree(obj); obj = NULL; } }
#define New_0(type, obj) BeginNew(type, obj) error = type##_Constructor(obj); EndNew(type, obj)
#define New_1(type, obj, a0) BeginNew(type, obj) error = type##_Constructor(obj, a0); EndNew(type, obj)
#define New_2(type, obj, a0, a1) BeginNew(type, obj) error = type##_Constructor(obj, a0, a1); EndNew(type, obj)
#define New_3(type, obj, a0, a1, a2) BeginNew(type, obj) error = type##_Constructor(obj, a0, a1, a2); EndNew(type, obj)

// ---- time ----
// FUNCTION v1522 0x00520190
static rmtU32 msTimer_Get()
{
    return (rmtU32)GetTickCount();
}

struct usTimer {
    LARGE_INTEGER counter_start;
    double counter_scale;
};

// FUNCTION v1522 0x005201a0
static void usTimer_Init(usTimer *timer)
{
    LARGE_INTEGER performance_frequency;
    // from the counter's steps to microseconds
    QueryPerformanceFrequency(&performance_frequency);
    timer->counter_scale = 1000000.0 / performance_frequency.QuadPart;
    QueryPerformanceCounter(&timer->counter_start);
}
// FUNCTION v1522 0x005201d0
static rmtU64 usTimer_Get(usTimer *timer)
{
    LARGE_INTEGER performance_count;
    QueryPerformanceCounter(&performance_count);
    return (rmtU64)((performance_count.QuadPart - timer->counter_start.QuadPart) * timer->counter_scale);
}
// FUNCTION v1522 0x00520200
static void msSleep(rmtU32 time_ms)
{
    Sleep(time_ms);
}

// ---- a value for each thread ----
#define TLS_INVALID_HANDLE 0xFFFFFFFF
typedef rmtU32 rmtTLS;

// FUNCTION v1522 0x00520210
static rmtError tlsAlloc(rmtTLS *handle)
{
    *handle = (rmtTLS)TlsAlloc();
    if (*handle == TLS_OUT_OF_INDEXES) {
        *handle = TLS_INVALID_HANDLE;
        return RMT_ERROR_TLS_ALLOC_FAIL;
    }
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00520230
static void tlsFree(rmtTLS handle)
{
    TlsFree(handle);
}
// FUNCTION v1522 0x00520240
static void tlsSet(rmtTLS handle, void *value)
{
    TlsSetValue(handle, value);
}
// FUNCTION v1522 0x00520250
static void *tlsGet(rmtTLS handle)
{
    return TlsGetValue(handle);
}

// ---- atomic steps ----
// FUNCTION v1522 0x00520260
static rmtBool AtomicCompareAndSwap(rmtU32 volatile *val, long old_val, long new_val)
{
    return _InterlockedCompareExchange((long volatile *)val, new_val, old_val) == old_val ? RMT_TRUE : RMT_FALSE;
}
// FUNCTION v1522 0x00520270
static rmtBool AtomicCompareAndSwapPointer(long *volatile *ptr, long *old_ptr, long *new_ptr)
{
    return _InterlockedCompareExchange((long volatile *)ptr, (long)new_ptr, (long)old_ptr) == (long)old_ptr ? RMT_TRUE : RMT_FALSE;
}
// FUNCTION v1522 0x00520280
static rmtS32 AtomicAdd(rmtS32 volatile *value, rmtS32 add)
{
    return _InterlockedExchangeAdd((long volatile *)value, (long)add);
}
// FUNCTION v1522 0x00520290
static void AtomicSub(rmtS32 volatile *value, rmtS32 sub)
{
    _InterlockedExchangeAdd((long volatile *)value, (long)-sub);
}
// FUNCTION v1522 0x005202a0
static void CompilerWriteFence()
{
    _ReadWriteBarrier();
}

// ---- memory seen twice in a row ----
struct VirtualMirrorBuffer {
    rmtU32 size;
    rmtU8 *ptr;
    HANDLE file_map_handle;
};

// FUNCTION v1522 0x005202b0
static rmtError VirtualMirrorBuffer_Constructor(VirtualMirrorBuffer *buffer, rmtU32 size, int nb_attempts)
{
    static const rmtU32 k_64 = 64 * 1024;
    // whole steps of the system's
    size = (size + k_64 - 1) / k_64 * k_64;
    buffer->size = size;
    buffer->ptr = NULL;
    buffer->file_map_handle = INVALID_HANDLE_VALUE;
    while (nb_attempts-- > 0) {
        rmtU8 *desired_addr;
        buffer->file_map_handle = CreateFileMappingA(INVALID_HANDLE_VALUE, 0, PAGE_READWRITE, 0, size, 0);
        if (buffer->file_map_handle == NULL)
            break;
        // a place wide enough for both, given back at once
        desired_addr = (rmtU8 *)VirtualAlloc(0, size * 2, MEM_RESERVE, PAGE_NOACCESS);
        if (desired_addr == NULL)
            break;
        VirtualFree(desired_addr, 0, MEM_RELEASE);
        if (MapViewOfFileEx(buffer->file_map_handle, FILE_MAP_ALL_ACCESS, 0, 0, size, desired_addr) == desired_addr) {
            if (MapViewOfFileEx(buffer->file_map_handle, FILE_MAP_ALL_ACCESS, 0, 0, size, desired_addr + size) == desired_addr + size) {
                buffer->ptr = desired_addr;
                break;
            }
        }
        // another thread took the place
        CloseHandle(buffer->file_map_handle);
        buffer->file_map_handle = NULL;
    }
    if (buffer->ptr == NULL)
        return RMT_ERROR_VIRTUAL_MEMORY_BUFFER_FAIL;
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x005203a0
static void VirtualMirrorBuffer_Destructor(VirtualMirrorBuffer *buffer)
{
    if (buffer->file_map_handle != NULL) {
        CloseHandle(buffer->file_map_handle);
        buffer->file_map_handle = NULL;
    }
    buffer->ptr = NULL;
}

// ---- threads ----
typedef rmtError (*ThreadProc)(rmtThread *thread);
struct rmtThread {
    HANDLE handle;
    ThreadProc callback;
    void *param;
    rmtError error;
    volatile rmtBool request_exit;
};

// FUNCTION v1522 0x005203c0
static DWORD WINAPI StartThread(LPVOID lpParameter)
{
    rmtThread *thread = (rmtThread *)lpParameter;
    rmtError error = thread->callback(thread);
    thread->error = error;
    return error == RMT_ERROR_NONE ? 1 : 0;
}
// FUNCTION v1522 0x005203e0
static int rmtThread_Valid(rmtThread *thread)
{
    return thread->handle != NULL;
}
// FUNCTION v1522 0x005203f0
static rmtError rmtThread_Constructor(rmtThread *thread, ThreadProc callback, void *param)
{
    thread->callback = callback;
    thread->param = param;
    thread->error = RMT_ERROR_NONE;
    thread->request_exit = RMT_FALSE;
    thread->handle = CreateThread(NULL, 0, StartThread, thread, 0, NULL);
    if (thread->handle == NULL)
        return RMT_ERROR_CREATE_THREAD_FAIL;
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00520420
static void rmtThread_RequestExit(rmtThread *thread)
{
    thread->request_exit = RMT_TRUE;
}
// FUNCTION v1522 0x00520430
static void rmtThread_Join(rmtThread *thread)
{
    WaitForSingleObject(thread->handle, INFINITE);
}
// FUNCTION v1522 0x00520440
static void rmtThread_Destructor(rmtThread *thread)
{
    if (rmtThread_Valid(thread)) {
        rmtThread_RequestExit(thread);
        rmtThread_Join(thread);
        CloseHandle(thread->handle);
        thread->handle = NULL;
    }
}

// ---- texts with a limit ----
#define RSIZE_MAX_STR 4096
#define EOK 0
#define ESNULLP 400
#define ESZEROL 401
#define ESLEMAX 403
#define ESOVRLP 404
#define ESNOSPC 406
#define ESUNTERM 407
#define ESNOTFND 409

// FUNCTION v1522 0x00520470
static r_size_t rmt_strnlen_s(const char *dest, r_size_t dmax)
{
    r_size_t count;
    if (dest == NULL)
        return 0;
    if (dmax == 0)
        return 0;
    if (dmax > RSIZE_MAX_STR)
        return 0;
    count = 0;
    while (*dest && dmax) {
        count++;
        dmax--;
        dest++;
    }
    return count;
}
// FUNCTION v1522 0x005204a0
static errno_type rmt_strstr_s(char *dest, r_size_t dmax, const char *src, r_size_t slen, char **substring)
{
    r_size_t len;
    r_size_t dlen;
    int i;
    if (substring == NULL)
        return ESNULLP;
    *substring = NULL;
    if (dest == NULL)
        return ESNULLP;
    if (dmax == 0)
        return ESZEROL;
    if (dmax > RSIZE_MAX_STR)
        return ESLEMAX;
    if (src == NULL)
        return ESNULLP;
    if (slen == 0)
        return ESZEROL;
    if (slen > RSIZE_MAX_STR)
        return ESLEMAX;
    if (*src == '\0' || dest == src) {
        *substring = dest;
        return EOK;
    }
    while (*dest && dmax) {
        i = 0;
        len = slen;
        dlen = dmax;
        while (src[i] && dlen) {
            if (dest[i] != src[i])
                break;
            i++;
            len--;
            dlen--;
            if (src[i] == '\0' || !len) {
                *substring = dest;
                return EOK;
            }
        }
        dest++;
        dmax--;
    }
    *substring = NULL;
    return ESNOTFND;
}
// FUNCTION v1522 0x00520570
static errno_type rmt_strncat_s(char *dest, r_size_t dmax, const char *src, r_size_t slen)
{
    const char *overlap_bumper;
    if (dest == NULL)
        return ESNULLP;
    if (src == NULL)
        return ESNULLP;
    if (slen > RSIZE_MAX_STR)
        return ESLEMAX;
    if (dmax == 0)
        return ESZEROL;
    if (dmax > RSIZE_MAX_STR)
        return ESLEMAX;
    if (dest < src) {
        overlap_bumper = src;
        while (*dest != '\0') {
            if (dest == overlap_bumper)
                return ESOVRLP;
            dest++;
            dmax--;
            if (dmax == 0)
                return ESUNTERM;
        }
        while (dmax > 0) {
            if (dest == overlap_bumper)
                return ESOVRLP;
            if (slen == 0) {
                *dest = '\0';
                return EOK;
            }
            *dest = *src;
            if (*dest == '\0')
                return EOK;
            dmax--;
            slen--;
            dest++;
            src++;
        }
    } else {
        overlap_bumper = dest;
        while (*dest != '\0') {
            dest++;
            dmax--;
            if (dmax == 0)
                return ESUNTERM;
        }
        while (dmax > 0) {
            if (src == overlap_bumper)
                return ESOVRLP;
            if (slen == 0) {
                *dest = '\0';
                return EOK;
            }
            *dest = *src;
            if (*dest == '\0')
                return EOK;
            dmax--;
            slen--;
            dest++;
            src++;
        }
    }
    return ESNOSPC;
}
// FUNCTION v1522 0x00520650
errno_type rmt_strcpy_s(char *dest, r_size_t dmax, const char *src)
{
    const char *overlap_bumper;
    if (dest == NULL)
        return ESNULLP;
    if (dmax == 0)
        return ESZEROL;
    if (dmax > RSIZE_MAX_STR)
        return ESLEMAX;
    if (src == NULL) {
        *dest = '\0';
        return ESNULLP;
    }
    if (dest == src)
        return EOK;
    if (dest < src) {
        overlap_bumper = src;
        while (dmax > 0) {
            if (dest == overlap_bumper)
                return ESOVRLP;
            *dest = *src;
            if (*dest == '\0')
                return EOK;
            dmax--;
            dest++;
            src++;
        }
    } else {
        overlap_bumper = dest;
        while (dmax > 0) {
            if (src == overlap_bumper)
                return ESOVRLP;
            *dest = *src;
            if (*dest == '\0')
                return EOK;
            dmax--;
            dest++;
            src++;
        }
    }
    return ESNOSPC;
}

static const char *g_v1522_007d51a0 =           // the digits of hexadecimal numbers
#include "v1522_007d51a0.h"
;
// FUNCTION v1522 0x005206f0
static void rmt_itoahex_s(char *dest, r_size_t dmax, rmtS32 value)
{
    r_size_t len;
    rmtS32 halfbytepos;
    halfbytepos = 8;
    // no zeros in front
    while (halfbytepos > 1) {
        --halfbytepos;
        if (value >> (4 * halfbytepos) & 0xF) {
            ++halfbytepos;
            break;
        }
    }
    len = 0;
    while (len + 1 < dmax && halfbytepos > 0) {
        --halfbytepos;
        dest[len] = g_v1522_007d51a0[value >> (4 * halfbytepos) & 0xF];
        ++len;
    }
    if (len < dmax)
        dest[len] = 0;
}

// ---- objects used again ----
typedef rmtError (*ObjConstructor)(void *);
typedef void (*ObjDestructor)(void *);
struct ObjectLink {
    ObjectLink *volatile next;
};
// FUNCTION v1522 0x00520770
static void ObjectLink_Constructor(ObjectLink *link)
{
    link->next = NULL;
}
struct ObjectAllocator {
    rmtU32 object_size;
    ObjConstructor constructor;
    ObjDestructor destructor;
    volatile rmtS32 nb_free;
    volatile rmtS32 nb_inuse;
    volatile rmtS32 nb_allocated;
    volatile ObjectLink *first_free;
};
// FUNCTION v1522 0x00520780
static rmtError ObjectAllocator_Constructor(ObjectAllocator *allocator, rmtU32 object_size, ObjConstructor constructor, ObjDestructor destructor)
{
    allocator->object_size = object_size;
    allocator->constructor = constructor;
    allocator->destructor = destructor;
    allocator->nb_free = 0;
    allocator->nb_inuse = 0;
    allocator->nb_allocated = 0;
    allocator->first_free = NULL;
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x005207b0
static void ObjectAllocator_Destructor(ObjectAllocator *allocator)
{
    while (allocator->first_free != NULL) {
        ObjectLink *next = allocator->first_free->next;
        allocator->destructor((void *)allocator->first_free);
        rmtFree((void *)allocator->first_free);
        allocator->first_free = next;
    }
}
// FUNCTION v1522 0x005207f0
static void ObjectAllocator_Push(ObjectAllocator *allocator, ObjectLink *start, ObjectLink *end)
{
    for (;;) {
        ObjectLink *old_link = (ObjectLink *)allocator->first_free;
        end->next = old_link;
        if (AtomicCompareAndSwapPointer((long *volatile *)&allocator->first_free, (long *)old_link, (long *)start) == RMT_TRUE)
            break;
    }
}
// FUNCTION v1522 0x00520810
static ObjectLink *ObjectAllocator_Pop(ObjectAllocator *allocator)
{
    ObjectLink *link;
    for (;;) {
        ObjectLink *old_link = (ObjectLink *)allocator->first_free;
        ObjectLink *next_link = old_link->next;
        if (AtomicCompareAndSwapPointer((long *volatile *)&allocator->first_free, (long *)old_link, (long *)next_link) == RMT_TRUE) {
            link = old_link;
            break;
        }
    }
    link->next = NULL;
    return link;
}
// FUNCTION v1522 0x00520830
static rmtError ObjectAllocator_Alloc(ObjectAllocator *allocator, void **out_object)
{
    // a new one is made only when none is free
    if (allocator->first_free == NULL) {
        rmtError error;
        void *free_object = rmtMalloc(allocator->object_size);
        if (free_object == NULL)
            return RMT_ERROR_MALLOC_FAIL;
        error = allocator->constructor(free_object);
        if (error != RMT_ERROR_NONE) {
            allocator->destructor(free_object);
            rmtFree(free_object);
            return error;
        }
        ObjectAllocator_Push(allocator, (ObjectLink *)free_object, (ObjectLink *)free_object);
        AtomicAdd(&allocator->nb_allocated, 1);
        AtomicAdd(&allocator->nb_free, 1);
    }
    *out_object = ObjectAllocator_Pop(allocator);
    AtomicSub(&allocator->nb_free, 1);
    AtomicAdd(&allocator->nb_inuse, 1);
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x005208f0
static void ObjectAllocator_Free(ObjectAllocator *allocator, void *object)
{
    ObjectAllocator_Push(allocator, (ObjectLink *)object, (ObjectLink *)object);
    AtomicSub(&allocator->nb_inuse, 1);
    AtomicAdd(&allocator->nb_free, 1);
}
// FUNCTION v1522 0x00520930
static void ObjectAllocator_FreeRange(ObjectAllocator *allocator, void *start, void *end, rmtU32 count)
{
    ObjectAllocator_Push(allocator, (ObjectLink *)start, (ObjectLink *)end);
    AtomicSub(&allocator->nb_inuse, count);
    AtomicAdd(&allocator->nb_free, count);
}

// ---- a buffer that grows ----
struct Buffer {
    rmtU32 alloc_granularity;
    rmtU32 bytes_allocated;
    rmtU32 bytes_used;
    rmtU8 *data;
};
// FUNCTION v1522 0x00520980
static rmtError Buffer_Constructor(Buffer *buffer, rmtU32 alloc_granularity)
{
    buffer->alloc_granularity = alloc_granularity;
    buffer->bytes_allocated = 0;
    buffer->bytes_used = 0;
    buffer->data = NULL;
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00520990
static void Buffer_Destructor(Buffer *buffer)
{
    if (buffer->data != NULL) {
        rmtFree(buffer->data);
        buffer->data = NULL;
    }
}
// FUNCTION v1522 0x005209b0
static rmtError Buffer_Write(Buffer *buffer, const void *data, rmtU32 length)
{
    if (buffer->bytes_used + length > buffer->bytes_allocated) {
        rmtU32 g = buffer->alloc_granularity;
        rmtU32 a = buffer->bytes_allocated + length;
        a = a + ((g - 1) - ((a - 1) % g));
        buffer->bytes_allocated = a;
        buffer->data = (rmtU8 *)rmtRealloc(buffer->data, buffer->bytes_allocated);
        if (buffer->data == NULL)
            return RMT_ERROR_MALLOC_FAIL;
    }
    memcpy(buffer->data + buffer->bytes_used, data, length);
    buffer->bytes_used += length;
    // a zero behind it, to read it more easily
    if (buffer->bytes_used < buffer->bytes_allocated)
        buffer->data[buffer->bytes_used] = 0;
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00520a30
static rmtError Buffer_WriteStringZ(Buffer *buffer, rmtPStr string)
{
    return Buffer_Write(buffer, (void *)string, (rmtU32)rmt_strnlen_s(string, 2048) + 1);
}
// FUNCTION v1522 0x00520a60
static void U32ToByteArray(rmtU8 *dest, rmtU32 value)
{
    dest[0] = (rmtU8)value;
    dest[1] = (rmtU8)(value >> 8);
    dest[2] = (rmtU8)(value >> 16);
    dest[3] = (rmtU8)(value >> 24);
}
// FUNCTION v1522 0x00520a80
static rmtError Buffer_WriteU32(Buffer *buffer, rmtU32 value)
{
    rmtU8 cvt[4];
    U32ToByteArray(cvt, value);
    return Buffer_Write(buffer, cvt, sizeof(cvt));
}
// FUNCTION v1522 0x00520ab0
static rmtBool IsLittleEndian()
{
    union {
        unsigned int i;
        unsigned char c[sizeof(unsigned int)];
    } u;
    u.i = 1;
    return u.c[0] == 1 ? RMT_TRUE : RMT_FALSE;
}
// FUNCTION v1522 0x00520ac0
static rmtError Buffer_WriteU64(Buffer *buffer, rmtU64 value)
{
    // as a double: the page that reads it has no whole numbers of 64 bits
    union {
        double d;
        rmtU8 a[sizeof(double)];
    } u;
    rmtU8 temp;
    u.d = (double)value;
    if (!IsLittleEndian()) {
        temp = u.a[0]; u.a[0] = u.a[7]; u.a[7] = temp;
        temp = u.a[1]; u.a[1] = u.a[6]; u.a[6] = temp;
        temp = u.a[2]; u.a[2] = u.a[5]; u.a[5] = temp;
        temp = u.a[3]; u.a[3] = u.a[4]; u.a[4] = temp;
    }
    return Buffer_Write(buffer, u.a, sizeof(u.a));
}
// FUNCTION v1522 0x00520b30
static rmtError Buffer_WriteStringWithLength(Buffer *buffer, rmtPStr string)
{
    rmtU32 length = (rmtU32)rmt_strnlen_s(string, 2048);
    rmtError error = Buffer_WriteU32(buffer, length);
    if (error != RMT_ERROR_NONE)
        return error;
    return Buffer_Write(buffer, (void *)string, length);
}

// ---- numbers by number ----
#define RMT_NOT_FOUND 0xFFFFFFFF
struct HashSlot {
    rmtU32 key;
    rmtU32 value;
};
struct rmtHashTable {
    rmtU32 max_nb_slots;
    rmtU32 nb_slots;
    HashSlot *slots;
};
// FUNCTION v1522 0x00520b90
static rmtError rmtHashTable_Constructor(rmtHashTable *table, rmtU32 max_nb_slots)
{
    table->max_nb_slots = max_nb_slots;
    table->nb_slots = 0;
    table->slots = (HashSlot *)rmtMalloc(table->max_nb_slots * sizeof(HashSlot));
    if (table->slots == NULL)
        return RMT_ERROR_MALLOC_FAIL;
    memset(table->slots, 0, table->max_nb_slots * sizeof(HashSlot));
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00520be0
static void rmtHashTable_Destructor(rmtHashTable *table)
{
    if (table->slots != NULL) {
        rmtFree(table->slots);
        table->slots = NULL;
    }
}
static rmtError rmtHashTable_Resize(rmtHashTable *table);
// FUNCTION v1522 0x00523290
static rmtError rmtHashTable_Insert(rmtHashTable *table, rmtU32 key, rmtU32 value)
{
    HashSlot *slot = NULL;
    rmtError error = RMT_ERROR_NONE;
    rmtU32 index_mask = table->max_nb_slots - 1;
    rmtU32 index = key & index_mask;
    // the next free place; a key that is there already is used again
    while (table->slots[index].key) {
        if (table->slots[index].key == key) {
            table->nb_slots--;
            break;
        }
        index = (index + 1) & index_mask;
    }
    slot = table->slots + index;
    slot->key = key;
    slot->value = value;
    table->nb_slots++;
    // never fuller than two thirds
    if (table->nb_slots > (table->max_nb_slots * 2) / 3)
        error = rmtHashTable_Resize(table);
    return error;
}
// FUNCTION v1522 0x00520c00
static rmtError rmtHashTable_Resize(rmtHashTable *table)
{
    rmtU32 old_max_nb_slots = table->max_nb_slots;
    HashSlot *new_slots = NULL;
    HashSlot *old_slots = table->slots;
    rmtU32 i;
    rmtU32 new_max_nb_slots = table->max_nb_slots;
    if (new_max_nb_slots < 8192 * 4)
        new_max_nb_slots *= 4;
    else
        new_max_nb_slots *= 2;
    new_slots = (HashSlot *)rmtMalloc(new_max_nb_slots * sizeof(HashSlot));
    if (new_slots == NULL)
        return RMT_ERROR_MALLOC_FAIL;
    memset(new_slots, 0, new_max_nb_slots * sizeof(HashSlot));
    table->slots = new_slots;
    table->max_nb_slots = new_max_nb_slots;
    table->nb_slots = 0;
    for (i = 0; i < old_max_nb_slots; i++) {
        HashSlot *slot = old_slots + i;
        if (slot->key != 0)
            rmtHashTable_Insert(table, slot->key, slot->key);       // (the value is lost here in the program too)
    }
    free(old_slots);
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00520cb0
static rmtU32 rmtHashTable_Find(rmtHashTable *table, rmtU32 key)
{
    rmtU32 index_mask = table->max_nb_slots - 1;
    rmtU32 index = key & index_mask;
    while (table->slots[index].key) {
        HashSlot *slot = table->slots + index;
        if (slot->key == key)
            return slot->value;
        index = (index + 1) & index_mask;
    }
    return RMT_NOT_FOUND;
}

// ---- texts by their number ----
struct StringTable {
    Buffer *text;
    rmtHashTable *text_map;
};
// FUNCTION v1522 0x00520ce0
static rmtError StringTable_Constructor(StringTable *table)
{
    rmtError error;
    table->text = NULL;
    table->text_map = NULL;
    New_1(Buffer, table->text, 8 * 1024);
    if (error != RMT_ERROR_NONE)
        return error;
    New_1(rmtHashTable, table->text_map, 1 * 1024);
    if (error != RMT_ERROR_NONE)
        return error;
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00520d80
static void StringTable_Destructor(StringTable *table)
{
    Delete(rmtHashTable, table->text_map);
    Delete(Buffer, table->text);
}
// FUNCTION v1522 0x00520e00
static rmtPStr StringTable_Find(StringTable *table, rmtU32 name_hash)
{
    rmtU32 text_offset = rmtHashTable_Find(table->text_map, name_hash);
    if (text_offset != RMT_NOT_FOUND)
        return (rmtPStr)(table->text->data + text_offset);
    return NULL;
}
// FUNCTION v1522 0x00523300
static void StringTable_Insert(StringTable *table, rmtU32 name_hash, rmtPStr name)
{
    rmtU32 text_offset = rmtHashTable_Find(table->text_map, name_hash);
    if (text_offset == RMT_NOT_FOUND) {
        text_offset = table->text->bytes_used;
        Buffer_WriteStringZ(table->text, name);
        rmtHashTable_Insert(table->text_map, name_hash, text_offset);
    }
}

// ---- sockets ----
struct TCPSocket {
    SOCKET socket;
};
struct SocketStatus {
    rmtBool can_read;
    rmtBool can_write;
    rmtError error_state;
};

// FUNCTION v1522 0x00520e40
static rmtError InitialiseNetwork()
{
    WSADATA wsa_data;
    if (WSAStartup(MAKEWORD(2, 2), &wsa_data))
        return RMT_ERROR_SOCKET_INIT_NETWORK_FAIL;
    if (LOBYTE(wsa_data.wVersion) != 2 || HIBYTE(wsa_data.wVersion) != 2)
        return RMT_ERROR_SOCKET_INIT_NETWORK_FAIL;
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00520eb0
static void ShutdownNetwork()
{
    WSACleanup();
}
// FUNCTION v1522 0x00520ec0
static rmtError TCPSocket_Constructor(TCPSocket *tcp_socket)
{
    tcp_socket->socket = INVALID_SOCKET;
    return InitialiseNetwork();
}
static void TCPSocket_Close(TCPSocket *tcp_socket);
// FUNCTION v1522 0x00523380
static void TCPSocket_Destructor(TCPSocket *tcp_socket)
{
    TCPSocket_Close(tcp_socket);
    ShutdownNetwork();
}
// FUNCTION v1522 0x00520ed0
static rmtError TCPSocket_RunServer(TCPSocket *tcp_socket, rmtU16 port_no, rmtBool limit_connections_to_localhost)
{
    SOCKET s = INVALID_SOCKET;
    int enable = 1;
    u_long nonblock = 1;
    struct sockaddr_in sin;
    memset(&sin, 0, sizeof(sin));
    s = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
    if (s == SOCKET_ERROR)
        return RMT_ERROR_SOCKET_CREATE_FAIL;
    setsockopt(s, SOL_SOCKET, SO_REUSEADDR, (const char *)&enable, sizeof(enable));
    enable = 1;
    setsockopt(s, SOL_SOCKET, SO_EXCLUSIVEADDRUSE, (const char *)&enable, sizeof(enable));
    sin.sin_family = AF_INET;
    sin.sin_addr.s_addr = htonl(limit_connections_to_localhost ? INADDR_LOOPBACK : INADDR_ANY);
    sin.sin_port = htons(port_no);
    if (bind(s, (struct sockaddr *)&sin, sizeof(sin)) == SOCKET_ERROR)
        return RMT_ERROR_SOCKET_BIND_FAIL;
    tcp_socket->socket = s;
    if (listen(s, 1) == SOCKET_ERROR)
        return RMT_ERROR_SOCKET_LISTEN_FAIL;
    if (ioctlsocket(tcp_socket->socket, FIONBIO, &nonblock) == SOCKET_ERROR)
        return RMT_ERROR_SOCKET_SET_NON_BLOCKING_FAIL;
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00521020
static void TCPSocket_Close(TCPSocket *tcp_socket)
{
    if (tcp_socket->socket != INVALID_SOCKET) {
        // no more sending, then all that is still on its way
        int result = shutdown(tcp_socket->socket, SD_SEND);
        if (result != SOCKET_ERROR) {
            int total = 0;
            while (result > 0) {
                char temp_buf[128];
                result = (int)recv(tcp_socket->socket, temp_buf, sizeof(temp_buf), 0);
                total += result;
            }
        }
        closesocket(tcp_socket->socket);
        tcp_socket->socket = INVALID_SOCKET;
    }
}
// FUNCTION v1522 0x00521090
static SocketStatus TCPSocket_PollStatus(TCPSocket *tcp_socket)
{
    SocketStatus status;
    fd_set fd_read, fd_write, fd_errors;
    struct timeval tv;
    status.can_read = RMT_FALSE;
    status.can_write = RMT_FALSE;
    status.error_state = RMT_ERROR_NONE;
    if (tcp_socket->socket == INVALID_SOCKET) {
        status.error_state = RMT_ERROR_SOCKET_INVALID_POLL;
        return status;
    }
    FD_ZERO(&fd_read);
    FD_ZERO(&fd_write);
    FD_ZERO(&fd_errors);
    FD_SET(tcp_socket->socket, &fd_read);
    FD_SET(tcp_socket->socket, &fd_write);
    FD_SET(tcp_socket->socket, &fd_errors);
    tv.tv_sec = 0;
    tv.tv_usec = 0;
    if (select(((int)tcp_socket->socket) + 1, &fd_read, &fd_write, &fd_errors, &tv) == SOCKET_ERROR) {
        status.error_state = RMT_ERROR_SOCKET_SELECT_FAIL;
        return status;
    }
    status.can_read = FD_ISSET(tcp_socket->socket, &fd_read) != 0 ? RMT_TRUE : RMT_FALSE;
    status.can_write = FD_ISSET(tcp_socket->socket, &fd_write) != 0 ? RMT_TRUE : RMT_FALSE;
    status.error_state = FD_ISSET(tcp_socket->socket, &fd_errors) != 0 ? RMT_ERROR_SOCKET_POLL_ERRORS : RMT_ERROR_NONE;
    return status;
}
// FUNCTION v1522 0x00523390
static rmtError TCPSocket_AcceptConnection(TCPSocket *tcp_socket, TCPSocket **client_socket)
{
    SocketStatus status;
    SOCKET s;
    rmtError error;
    status = TCPSocket_PollStatus(tcp_socket);
    if (status.error_state != RMT_ERROR_NONE || !status.can_read)
        return status.error_state;
    s = accept(tcp_socket->socket, 0, 0);
    if (s == SOCKET_ERROR)
        return RMT_ERROR_SOCKET_ACCEPT_FAIL;
    New_0(TCPSocket, *client_socket);
    if (error != RMT_ERROR_NONE)
        return error;
    (*client_socket)->socket = s;
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00521170
static int TCPSocketWouldBlock()
{
    DWORD error = WSAGetLastError();
    return (error == WSAEWOULDBLOCK);
}
// FUNCTION v1522 0x00521190
static rmtError TCPSocket_Send(TCPSocket *tcp_socket, const void *data, rmtU32 length, rmtU32 timeout_ms)
{
    SocketStatus status;
    char *cur_data = NULL;
    char *end_data = NULL;
    rmtU32 start_ms = 0;
    rmtU32 cur_ms = 0;
    start_ms = msTimer_Get();
    status.can_write = RMT_FALSE;
    while (!status.can_write) {
        status = TCPSocket_PollStatus(tcp_socket);
        if (status.error_state != RMT_ERROR_NONE)
            return status.error_state;
        cur_ms = msTimer_Get();
        if (cur_ms - start_ms > timeout_ms)
            return RMT_ERROR_SOCKET_SEND_TIMEOUT;
    }
    cur_data = (char *)data;
    end_data = cur_data + length;
    while (cur_data < end_data) {
        int bytes_sent = 0;
        int send_flags = 0;
        bytes_sent = (int)send(tcp_socket->socket, cur_data, (int)(end_data - cur_data), send_flags);
        if (bytes_sent == SOCKET_ERROR || bytes_sent == 0) {
            if (bytes_sent != 0 && !TCPSocketWouldBlock())
                return RMT_ERROR_SOCKET_SEND_FAIL;
            // the system's clock starts at zero again every 49.7 days
            cur_ms = msTimer_Get();
            if (cur_ms < start_ms) {
                start_ms = cur_ms;
                continue;
            }
            if (cur_ms - start_ms > timeout_ms)
                return RMT_ERROR_SOCKET_SEND_TIMEOUT;
        } else {
            cur_data += bytes_sent;
        }
    }
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00521250
static rmtError TCPSocket_Receive(TCPSocket *tcp_socket, void *data, rmtU32 length, rmtU32 timeout_ms)
{
    SocketStatus status;
    char *cur_data = NULL;
    char *end_data = NULL;
    rmtU32 start_ms = 0;
    rmtU32 cur_ms = 0;
    status = TCPSocket_PollStatus(tcp_socket);
    if (status.error_state != RMT_ERROR_NONE)
        return status.error_state;
    if (!status.can_read)
        return RMT_ERROR_SOCKET_RECV_NO_DATA;
    cur_data = (char *)data;
    end_data = cur_data + length;
    start_ms = msTimer_Get();
    while (cur_data < end_data) {
        int bytes_received = (int)recv(tcp_socket->socket, cur_data, (int)(end_data - cur_data), 0);
        if (bytes_received == SOCKET_ERROR || bytes_received == 0) {
            if (bytes_received != 0 && !TCPSocketWouldBlock())
                return RMT_ERROR_SOCKET_RECV_FAILED;
            cur_ms = msTimer_Get();
            if (cur_ms < start_ms) {
                start_ms = cur_ms;
                continue;
            }
            if (cur_ms - start_ms > timeout_ms)
                return RMT_ERROR_SOCKET_RECV_TIMEOUT;
        } else {
            cur_data += bytes_received;
        }
    }
    return RMT_ERROR_NONE;
}

// ---- SHA-1 ----
struct SHA1 {
    rmtU8 data[20];
};
// FUNCTION v1522 0x00521310
static unsigned int rol(const unsigned int value, const unsigned int steps)
{
    return ((value << steps) | (value >> (32 - steps)));
}
// FUNCTION v1522 0x00521320
static void clearWBuffert(unsigned int *buffert)
{
    int pos;
    for (pos = 16; --pos >= 0;)
        buffert[pos] = 0;
}
// FUNCTION v1522 0x00521340
static void innerHash(unsigned int *result, unsigned int *w)
{
    unsigned int a = result[0];
    unsigned int b = result[1];
    unsigned int c = result[2];
    unsigned int d = result[3];
    unsigned int e = result[4];
    int round = 0;
#define sha1macro(func, val) { const unsigned int t = rol(a, 5) + (func) + e + val + w[round]; e = d; d = c; c = rol(b, 30); b = a; a = t; }
    while (round < 16) {
        sha1macro((b & c) | (~b & d), 0x5a827999)
        ++round;
    }
    while (round < 20) {
        w[round] = rol((w[round - 3] ^ w[round - 8] ^ w[round - 14] ^ w[round - 16]), 1);
        sha1macro((b & c) | (~b & d), 0x5a827999)
        ++round;
    }
    while (round < 40) {
        w[round] = rol((w[round - 3] ^ w[round - 8] ^ w[round - 14] ^ w[round - 16]), 1);
        sha1macro(b ^ c ^ d, 0x6ed9eba1)
        ++round;
    }
    while (round < 60) {
        w[round] = rol((w[round - 3] ^ w[round - 8] ^ w[round - 14] ^ w[round - 16]), 1);
        sha1macro((b & c) | (b & d) | (c & d), 0x8f1bbcdc)
        ++round;
    }
    while (round < 80) {
        w[round] = rol((w[round - 3] ^ w[round - 8] ^ w[round - 14] ^ w[round - 16]), 1);
        sha1macro(b ^ c ^ d, 0xca62c1d6)
        ++round;
    }
#undef sha1macro
    result[0] += a;
    result[1] += b;
    result[2] += c;
    result[3] += d;
    result[4] += e;
}
// FUNCTION v1522 0x00521630
static void calc(const void *src, const int bytelength, unsigned char *hash)
{
    int roundPos;
    int lastBlockBytes;
    int hashByte;
    unsigned int result[5] = { 0x67452301, 0xefcdab89, 0x98badcfe, 0x10325476, 0xc3d2e1f0 };
    const unsigned char *sarray = (const unsigned char *)src;
    unsigned int w[80];
    const int endOfFullBlocks = bytelength - 64;
    int endCurrentBlock;
    int currentBlock = 0;
    while (currentBlock <= endOfFullBlocks) {
        endCurrentBlock = currentBlock + 64;
        for (roundPos = 0; currentBlock < endCurrentBlock; currentBlock += 4) {
            w[roundPos++] = (unsigned int)sarray[currentBlock + 3]
                | (((unsigned int)sarray[currentBlock + 2]) << 8)
                | (((unsigned int)sarray[currentBlock + 1]) << 16)
                | (((unsigned int)sarray[currentBlock]) << 24);
        }
        innerHash(result, w);
    }
    endCurrentBlock = bytelength - currentBlock;
    clearWBuffert(w);
    lastBlockBytes = 0;
    for (; lastBlockBytes < endCurrentBlock; ++lastBlockBytes)
        w[lastBlockBytes >> 2] |= (unsigned int)sarray[lastBlockBytes + currentBlock] << ((3 - (lastBlockBytes & 3)) << 3);
    w[lastBlockBytes >> 2] |= 0x80 << ((3 - (lastBlockBytes & 3)) << 3);
    if (endCurrentBlock >= 56) {
        innerHash(result, w);
        clearWBuffert(w);
    }
    w[15] = bytelength << 3;
    innerHash(result, w);
    for (hashByte = 20; --hashByte >= 0;)
        hash[hashByte] = (result[hashByte >> 2] >> (((3 - hashByte) & 0x3) << 3)) & 0xff;
}
// FUNCTION v1522 0x005217c0
static SHA1 SHA1_Calculate(const void *src, unsigned int length)
{
    SHA1 hash;
    calc(src, length, hash.data);
    return hash;
}

// ---- base 64 ----
static const char *g_v1522_007d51a4 =           // the 64 characters
#include "v1522_007d51a4.h"
;
// FUNCTION v1522 0x005217e0
static rmtU32 Base64_CalculateEncodedLength(rmtU32 length)
{
    return 4 * ((length + 2) / 3);
}
// FUNCTION v1522 0x00521800
static void Base64_Encode(const rmtU8 *in_bytes, rmtU32 length, rmtU8 *out_bytes)
{
    rmtU32 i;
    rmtU32 encoded_length;
    rmtU32 remaining_bytes;
    rmtU8 *optr = out_bytes;
    for (i = 0; i < length;) {
        rmtU32 c0 = i < length ? in_bytes[i++] : 0;
        rmtU32 c1 = i < length ? in_bytes[i++] : 0;
        rmtU32 c2 = i < length ? in_bytes[i++] : 0;
        rmtU32 triple = (c0 << 0x10) + (c1 << 0x08) + c2;
        *optr++ = g_v1522_007d51a4[(triple >> 3 * 6) & 0x3F];
        *optr++ = g_v1522_007d51a4[(triple >> 2 * 6) & 0x3F];
        *optr++ = g_v1522_007d51a4[(triple >> 1 * 6) & 0x3F];
        *optr++ = g_v1522_007d51a4[(triple >> 0 * 6) & 0x3F];
    }
    encoded_length = Base64_CalculateEncodedLength(length);
    remaining_bytes = (3 - ((length + 2) % 3)) - 1;
    for (i = 0; i < remaining_bytes; i++)
        out_bytes[encoded_length - 1 - i] = '=';
    out_bytes[encoded_length] = 0;
}

// ---- MurmurHash3 ----
// FUNCTION v1522 0x005218e0
static rmtU32 rotl32(rmtU32 x, rmtS8 r)
{
    return (x << r) | (x >> (32 - r));
}
// FUNCTION v1522 0x005218f0
static rmtU32 getblock32(const rmtU32 *p, int i)
{
    return p[i];
}
// FUNCTION v1522 0x00521900
static rmtU32 fmix32(rmtU32 h)
{
    h ^= h >> 16;
    h *= 0x85ebca6b;
    h ^= h >> 13;
    h *= 0xc2b2ae35;
    h ^= h >> 16;
    return h;
}
// FUNCTION v1522 0x00521930
static rmtU32 MurmurHash3_x86_32(const void *key, int len, rmtU32 seed)
{
    const rmtU8 *data = (const rmtU8 *)key;
    const int nblocks = len / 4;
    rmtU32 h1 = seed;
    const rmtU32 c1 = 0xcc9e2d51;
    const rmtU32 c2 = 0x1b873593;
    int i;
    const rmtU32 *blocks = (const rmtU32 *)(data + nblocks * 4);
    const rmtU8 *tail = (const rmtU8 *)(data + nblocks * 4);
    rmtU32 k1 = 0;
    for (i = -nblocks; i; i++) {
        rmtU32 k2 = getblock32(blocks, i);
        k2 *= c1;
        k2 = rotl32(k2, 15);
        k2 *= c2;
        h1 ^= k2;
        h1 = rotl32(h1, 13);
        h1 = h1 * 5 + 0xe6546b64;
    }
    switch (len & 3) {
    case 3:
        k1 ^= tail[2] << 16;
    case 2:
        k1 ^= tail[1] << 8;
    case 1:
        k1 ^= tail[0];
        k1 *= c1;
        k1 = rotl32(k1, 15);
        k1 *= c2;
        h1 ^= k1;
    }
    h1 ^= len;
    h1 = fmix32(h1);
    return h1;
}

// ---- WebSocket ----
typedef enum WebSocketMode { WEBSOCKET_NONE = 0, WEBSOCKET_TEXT = 1, WEBSOCKET_BINARY = 2 } WebSocketMode;
struct WebSocket {
    TCPSocket *tcp_socket;
    WebSocketMode mode;
    rmtU32 frame_bytes_remaining;
    rmtU32 mask_offset;
    union {
        rmtU8 mask[4];
        rmtU32 mask_u32;
    } data;
};

// FUNCTION v1522 0x005219e0
static char *GetField(char *buffer, r_size_t buffer_length, rmtPStr field_name)
{
    char *field = NULL;
    char *buffer_end = buffer + buffer_length - 1;
    r_size_t field_length = rmt_strnlen_s(field_name, buffer_length);
    if (field_length == 0)
        return NULL;
    if (rmt_strstr_s(buffer, buffer_length, field_name, field_length, &field) != EOK)
        return NULL;
    field += strlen(field_name);
    while (*field == ' ') {
        if (field >= buffer_end)
            return NULL;
        field++;
    }
    return field;
}

static const char g_v1522_0075a6ec[37] = {        // what the protocol adds to a key
#include "v1522_0075a6ec.h"
};
static const char g_v1522_0075a718[98] = {        // the answer up to the key
#include "v1522_0075a718.h"
};

// FUNCTION v1522 0x00521a60
static rmtError WebSocketHandshake(TCPSocket *tcp_socket, rmtPStr limit_host)
{
    rmtU32 start_ms, now_ms;
    char buffer[1024];
    char *buffer_ptr = buffer;
    int buffer_len = sizeof(buffer) - 1;
    char *buffer_end = buffer + buffer_len;
    char response_buffer[256];
    int response_buffer_len = sizeof(response_buffer) - 1;
    char *version;
    char *host;
    char *key;
    char *key_end;
    SHA1 hash;
    start_ms = msTimer_Get();
    // a character at a time: the end is an empty line
    while (buffer_ptr - buffer < buffer_len) {
        rmtError error = TCPSocket_Receive(tcp_socket, buffer_ptr, 1, 20);
        if (error == RMT_ERROR_SOCKET_RECV_FAILED)
            return error;
        if (error == RMT_ERROR_SOCKET_RECV_NO_DATA || error == RMT_ERROR_SOCKET_RECV_TIMEOUT) {
            now_ms = msTimer_Get();
            if (now_ms - start_ms > 1000)
                return RMT_ERROR_SOCKET_RECV_TIMEOUT;
            continue;
        }
        if (buffer_ptr - buffer >= 4) {
            if (*(buffer_ptr - 3) == '\r' && *(buffer_ptr - 2) == '\n' && *(buffer_ptr - 1) == '\r' && *(buffer_ptr - 0) == '\n')
                break;
        }
        buffer_ptr++;
    }
    *buffer_ptr = 0;
    if (memcmp(buffer, "GET", 3) != 0)
        return RMT_ERROR_WEBSOCKET_HANDSHAKE_NOT_GET;
    version = GetField(buffer, buffer_len, "Sec-WebSocket-Version:");
    if (version == NULL)
        return RMT_ERROR_WEBSOCKET_HANDSHAKE_NO_VERSION;
    if (buffer_end - version < 2 || (version[0] != '8' && (version[0] != '1' || version[1] != '3')))
        return RMT_ERROR_WEBSOCKET_HANDSHAKE_BAD_VERSION;
    host = GetField(buffer, buffer_len, "Host:");
    if (host == NULL)
        return RMT_ERROR_WEBSOCKET_HANDSHAKE_NO_HOST;
    if (limit_host != NULL) {
        r_size_t limit_host_len = rmt_strnlen_s(limit_host, 128);
        char *found = NULL;
        if (rmt_strstr_s(host, buffer_end - host, limit_host, limit_host_len, &found) != EOK)
            return RMT_ERROR_WEBSOCKET_HANDSHAKE_BAD_HOST;
    }
    key = GetField(buffer, buffer_len, "Sec-WebSocket-Key:");
    if (key == NULL)
        return RMT_ERROR_WEBSOCKET_HANDSHAKE_NO_KEY;
    if (rmt_strstr_s(key, buffer_end - key, "\r\n", 2, &key_end) != EOK)
        return RMT_ERROR_WEBSOCKET_HANDSHAKE_BAD_KEY;
    *key_end = 0;
    // the key and the protocol's own text, hashed, show that this end speaks it
    buffer[0] = 0;
    if (rmt_strncat_s(buffer, buffer_len, key, key_end - key) != EOK)
        return RMT_ERROR_WEBSOCKET_HANDSHAKE_STRING_FAIL;
    if (rmt_strncat_s(buffer, buffer_len, g_v1522_0075a6ec, sizeof(g_v1522_0075a6ec)) != EOK)
        return RMT_ERROR_WEBSOCKET_HANDSHAKE_STRING_FAIL;
    hash = SHA1_Calculate(buffer, (rmtU32)rmt_strnlen_s(buffer, buffer_len));
    Base64_Encode(hash.data, sizeof(hash.data), (rmtU8 *)buffer);
    response_buffer[0] = 0;
    if (rmt_strncat_s(response_buffer, response_buffer_len, g_v1522_0075a718, sizeof(g_v1522_0075a718)) != EOK)
        return RMT_ERROR_WEBSOCKET_HANDSHAKE_STRING_FAIL;
    if (rmt_strncat_s(response_buffer, response_buffer_len, buffer, buffer_len) != EOK)
        return RMT_ERROR_WEBSOCKET_HANDSHAKE_STRING_FAIL;
    if (rmt_strncat_s(response_buffer, response_buffer_len, "\r\n\r\n", 4) != EOK)
        return RMT_ERROR_WEBSOCKET_HANDSHAKE_STRING_FAIL;
    return TCPSocket_Send(tcp_socket, response_buffer, (rmtU32)rmt_strnlen_s(response_buffer, response_buffer_len), 1000);
}
// FUNCTION v1522 0x00523450
static rmtError WebSocket_Constructor(WebSocket *web_socket, TCPSocket *tcp_socket)
{
    rmtError error = RMT_ERROR_NONE;
    web_socket->tcp_socket = tcp_socket;
    web_socket->mode = WEBSOCKET_NONE;
    web_socket->frame_bytes_remaining = 0;
    web_socket->mask_offset = 0;
    web_socket->data.mask[0] = 0;
    web_socket->data.mask[1] = 0;
    web_socket->data.mask[2] = 0;
    web_socket->data.mask[3] = 0;
    if (web_socket->tcp_socket == NULL)
        New_0(TCPSocket, web_socket->tcp_socket);
    return error;
}
static void WebSocket_Close(WebSocket *web_socket);
// FUNCTION v1522 0x00523780
static void WebSocket_Destructor(WebSocket *web_socket)
{
    WebSocket_Close(web_socket);
}
// FUNCTION v1522 0x00521dc0
static rmtError WebSocket_RunServer(WebSocket *web_socket, rmtU16 port_no, rmtBool limit_connections_to_localhost, WebSocketMode mode)
{
    web_socket->mode = mode;
    return TCPSocket_RunServer(web_socket->tcp_socket, port_no, limit_connections_to_localhost);
}
// FUNCTION v1522 0x005234d0
static void WebSocket_Close(WebSocket *web_socket)
{
    Delete(TCPSocket, web_socket->tcp_socket);
}
// FUNCTION v1522 0x00521de0
static SocketStatus WebSocket_PollStatus(WebSocket *web_socket)
{
    return TCPSocket_PollStatus(web_socket->tcp_socket);
}
// FUNCTION v1522 0x005237b0
static rmtError WebSocket_AcceptConnection(WebSocket *web_socket, WebSocket **client_socket)
{
    TCPSocket *tcp_socket = NULL;
    rmtError error;
    error = TCPSocket_AcceptConnection(web_socket->tcp_socket, &tcp_socket);
    if (error != RMT_ERROR_NONE || tcp_socket == NULL)
        return error;
    error = WebSocketHandshake(tcp_socket, NULL);
    if (error != RMT_ERROR_NONE)
        return error;
    New_1(WebSocket, *client_socket, tcp_socket);
    if (error != RMT_ERROR_NONE)
        return error;
    (*client_socket)->mode = web_socket->mode;
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00521e10
static void WriteSize(rmtU32 size, rmtU8 *dest, rmtU32 dest_size, rmtU32 dest_offset)
{
    int size_size = dest_size - dest_offset;
    rmtU32 i;
    for (i = 0; i < dest_size; i++) {
        int j = i - dest_offset;
        dest[i] = (j < 0) ? 0 : (size >> ((size_size - j - 1) * 8)) & 0xff;
    }
}
// FUNCTION v1522 0x00521e60
static rmtError WebSocket_Send(WebSocket *web_socket, const void *data, rmtU32 length, rmtU32 timeout_ms)
{
    rmtError error;
    SocketStatus status;
    rmtU8 final_fragment, frame_type, frame_header[10];
    rmtU32 frame_header_size;
    status = WebSocket_PollStatus(web_socket);
    if (status.error_state != RMT_ERROR_NONE)
        return status.error_state;
    final_fragment = 0x1 << 7;
    frame_type = (rmtU8)web_socket->mode;
    frame_header[0] = final_fragment | frame_type;
    // the shortest form of the length
    frame_header_size = 0;
    if (length <= 125) {
        frame_header_size = 2;
        frame_header[1] = (rmtU8)length;
    } else if (length <= 65535) {
        frame_header_size = 2 + 2;
        frame_header[1] = 126;
        WriteSize(length, frame_header + 2, 2, 0);
    } else {
        frame_header_size = 2 + 8;
        frame_header[1] = 127;
        WriteSize(length, frame_header + 2, 8, 4);
    }
    error = TCPSocket_Send(web_socket->tcp_socket, frame_header, frame_header_size, timeout_ms);
    if (error != RMT_ERROR_NONE)
        return error;
    error = TCPSocket_Send(web_socket->tcp_socket, data, length, timeout_ms);
    if (error == RMT_ERROR_SOCKET_SEND_TIMEOUT)
        error = RMT_ERROR_SOCKET_SEND_FAIL;
    return error;
}
// FUNCTION v1522 0x00521f90
static rmtError ReceiveFrameHeader(WebSocket *web_socket)
{
    rmtU8 msg_header[2] = { 0, 0 };
    int msg_length, size_bytes_remaining, i;
    rmtBool mask_present;
    rmtError error = TCPSocket_Receive(web_socket->tcp_socket, msg_header, 2, 20);
    if (error != RMT_ERROR_NONE)
        return error;
    if (msg_header[0] == 0x88)
        return RMT_ERROR_WEBSOCKET_DISCONNECTED;
    if (msg_header[0] != 0x81 && msg_header[0] != 0x82)
        return RMT_ERROR_WEBSOCKET_BAD_FRAME_HEADER;
    msg_length = msg_header[1] & 0x7F;
    size_bytes_remaining = 0;
    switch (msg_length) {
    case 126:
        size_bytes_remaining = 2;
        break;
    case 127:
        size_bytes_remaining = 8;
        break;
    }
    if (size_bytes_remaining > 0) {
        rmtU8 size_bytes[8];
        error = TCPSocket_Receive(web_socket->tcp_socket, size_bytes, size_bytes_remaining, 20);
        if (error != RMT_ERROR_NONE)
            return RMT_ERROR_WEBSOCKET_BAD_FRAME_HEADER_SIZE;
        msg_length = 0;
        for (i = 0; i < size_bytes_remaining; i++)
            msg_length |= size_bytes[i] << ((size_bytes_remaining - 1 - i) * 8);
    }
    mask_present = (msg_header[1] & 0x80) != 0 ? RMT_TRUE : RMT_FALSE;
    if (mask_present) {
        error = TCPSocket_Receive(web_socket->tcp_socket, web_socket->data.mask, 4, 20);
        if (error != RMT_ERROR_NONE)
            return error;
    }
    web_socket->frame_bytes_remaining = msg_length;
    web_socket->mask_offset = 0;
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x005220b0
static rmtError WebSocket_Receive(WebSocket *web_socket, void *data, rmtU32 *msg_len, rmtU32 length, rmtU32 timeout_ms)
{
    SocketStatus status;
    char *cur_data;
    char *end_data;
    rmtU32 start_ms, now_ms;
    rmtU32 bytes_to_read;
    rmtError error;
    status = WebSocket_PollStatus(web_socket);
    if (status.error_state != RMT_ERROR_NONE)
        return status.error_state;
    cur_data = (char *)data;
    end_data = cur_data + length;
    start_ms = msTimer_Get();
    while (cur_data < end_data) {
        // the next frame when this one is read
        if (web_socket->frame_bytes_remaining == 0) {
            error = ReceiveFrameHeader(web_socket);
            if (error != RMT_ERROR_NONE)
                return error;
            if (msg_len != NULL)
                *msg_len = web_socket->frame_bytes_remaining;
        }
        bytes_to_read = web_socket->frame_bytes_remaining < length ? web_socket->frame_bytes_remaining : length;
        error = TCPSocket_Receive(web_socket->tcp_socket, cur_data, bytes_to_read, 20);
        if (error == RMT_ERROR_SOCKET_RECV_FAILED)
            return error;
        if (error == RMT_ERROR_SOCKET_RECV_NO_DATA || error == RMT_ERROR_SOCKET_RECV_TIMEOUT) {
            now_ms = msTimer_Get();
            if (now_ms - start_ms > timeout_ms)
                return RMT_ERROR_SOCKET_RECV_TIMEOUT;
            continue;
        }
        if (web_socket->data.mask_u32 != 0) {
            rmtU32 i;
            for (i = 0; i < bytes_to_read; i++) {
                *((rmtU8 *)cur_data + i) ^= web_socket->data.mask[web_socket->mask_offset & 3];
                web_socket->mask_offset++;
            }
        }
        cur_data += bytes_to_read;
        web_socket->frame_bytes_remaining -= bytes_to_read;
    }
    return RMT_ERROR_NONE;
}

// ---- messages between the threads ----
typedef enum MessageID { MsgID_NotReady, MsgID_LogText, MsgID_SampleTree, MsgID_Force32Bits = 0xFFFFFFFF } MessageID;
struct Message {
    MessageID id;
    rmtU32 payload_size;
    ThreadSampler *thread_sampler;
    rmtU8 payload[1];
};
struct rmtMessageQueue {
    rmtU32 size;
    VirtualMirrorBuffer *data;
    rmtU32 read_pos;
    rmtU32 write_pos;
};
// FUNCTION v1522 0x005221c0
static rmtError rmtMessageQueue_Constructor(rmtMessageQueue *queue, rmtU32 size)
{
    rmtError error;
    queue->size = 0;
    queue->data = NULL;
    queue->read_pos = 0;
    queue->write_pos = 0;
    New_2(VirtualMirrorBuffer, queue->data, size, 10);
    if (error != RMT_ERROR_NONE)
        return error;
    queue->size = queue->data->size;
    memset(queue->data->ptr, MsgID_NotReady, queue->size);
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00522260
static void rmtMessageQueue_Destructor(rmtMessageQueue *queue)
{
    Delete(VirtualMirrorBuffer, queue->data);
}
// FUNCTION v1522 0x005222b0
static rmtU32 rmtMessageQueue_SizeForPayload(rmtU32 payload_size)
{
    rmtU32 size = sizeof(Message) + payload_size;
    size = (size + 3) & ~3;
    return size;
}
// FUNCTION v1522 0x005222c0
static Message *rmtMessageQueue_AllocMessage(rmtMessageQueue *queue, rmtU32 payload_size, ThreadSampler *thread_sampler)
{
    Message *msg;
    rmtU32 write_size = rmtMessageQueue_SizeForPayload(payload_size);
    for (;;) {
        rmtU32 s = queue->size;
        rmtU32 r = queue->read_pos;
        rmtU32 w = queue->write_pos;
        if ((int)(w - r) > ((int)(s - write_size)))
            return NULL;
        msg = (Message *)(queue->data->ptr + (w & (s - 1)));
        if (AtomicCompareAndSwap(&queue->write_pos, w, w + write_size) == RMT_TRUE) {
            msg->payload_size = payload_size;
            msg->thread_sampler = thread_sampler;
            break;
        }
    }
    return msg;
}
// FUNCTION v1522 0x00522330
static void rmtMessageQueue_CommitMessage(Message *message, MessageID id)
{
    CompilerWriteFence();
    message->id = id;
}
// FUNCTION v1522 0x00522340
Message *rmtMessageQueue_PeekNextMessage(rmtMessageQueue *queue)
{
    Message *ptr;
    rmtU32 r = queue->read_pos;
    rmtU32 w = queue->write_pos;
    if (w - r == 0)
        return NULL;
    ptr = (Message *)(queue->data->ptr + (r & (queue->size - 1)));
    if (ptr->id == MsgID_NotReady)
        return NULL;
    return ptr;
}
// FUNCTION v1522 0x00522370
static void rmtMessageQueue_ConsumeNextMessage(rmtMessageQueue *queue, Message *message)
{
    rmtU32 message_size = rmtMessageQueue_SizeForPayload(message->payload_size);
    memset(message, MsgID_NotReady, message_size);
    CompilerWriteFence();
    queue->read_pos += message_size;
}

// ---- the server ----
typedef rmtError (*Server_ReceiveHandler)(void *, char *, rmtU32);
struct Server {
    WebSocket *listen_socket;
    WebSocket *client_socket;
    rmtU32 last_ping_time;
    rmtU16 port_no;
    rmtBool limit_connections_to_localhost;
    Server_ReceiveHandler receive_handler;
    void *receive_handler_context;
};
// FUNCTION v1522 0x00523850
static rmtError Server_CreateListenSocket(Server *server, rmtU16 port_no, rmtBool limit_connections_to_localhost)
{
    rmtError error = RMT_ERROR_NONE;
    New_1(WebSocket, server->listen_socket, NULL);
    if (error == RMT_ERROR_NONE)
        error = WebSocket_RunServer(server->listen_socket, port_no, limit_connections_to_localhost, WEBSOCKET_BINARY);
    return error;
}
// FUNCTION v1522 0x005238d0
static rmtError Server_Constructor(Server *server, rmtU16 port_no, rmtBool limit_connections_to_localhost)
{
    server->listen_socket = NULL;
    server->client_socket = NULL;
    server->last_ping_time = 0;
    server->port_no = port_no;
    server->limit_connections_to_localhost = limit_connections_to_localhost;
    server->receive_handler = NULL;
    server->receive_handler_context = NULL;
    return Server_CreateListenSocket(server, port_no, limit_connections_to_localhost);
}
// FUNCTION v1522 0x00523900
static void Server_Destructor(Server *server)
{
    Delete(WebSocket, server->client_socket);
    Delete(WebSocket, server->listen_socket);
}
// FUNCTION v1522 0x00522390
static rmtBool Server_IsClientConnected(Server *server)
{
    return server->client_socket != NULL ? RMT_TRUE : RMT_FALSE;
}
// FUNCTION v1522 0x005239a0
static void Server_DisconnectClient(Server *server)
{
    WebSocket *client_socket;
    client_socket = server->client_socket;
    server->client_socket = NULL;
    CompilerWriteFence();
    Delete(WebSocket, client_socket);
}
// FUNCTION v1522 0x005239f0
static rmtError Server_Send(Server *server, const void *data, rmtU32 length, rmtU32 timeout)
{
    if (Server_IsClientConnected(server)) {
        rmtError error = WebSocket_Send(server->client_socket, data, length, timeout);
        if (error == RMT_ERROR_SOCKET_SEND_FAIL)
            Server_DisconnectClient(server);
        return error;
    }
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00523500
static rmtError Server_ReceiveMessage(Server *server, char message_first_byte, rmtU32 message_length)
{
    char message_data[1024];
    rmtError error;
    if (message_length >= sizeof(message_data) - 1) {
        _rmt_LogText("Ignoring console input bigger than internal receive buffer (1024 bytes)");
        return RMT_ERROR_NONE;
    }
    message_data[0] = message_first_byte;
    error = WebSocket_Receive(server->client_socket, message_data + 1, NULL, message_length - 1, 100);
    if (error != RMT_ERROR_NONE)
        return error;
    message_data[message_length] = 0;
    // four characters say what it is
    if (message_length < 4)
        return RMT_ERROR_NONE;
    if (server->receive_handler)
        error = server->receive_handler(server->receive_handler_context, message_data, message_length);
    return error;
}
// FUNCTION v1522 0x00523a20
static void Server_Update(Server *server)
{
    rmtU32 cur_time;
    if (server->listen_socket == NULL)
        Server_CreateListenSocket(server, server->port_no, server->limit_connections_to_localhost);
    if (server->listen_socket != NULL && server->client_socket == NULL) {
        WebSocket *client_socket = NULL;
        rmtError error = WebSocket_AcceptConnection(server->listen_socket, &client_socket);
        if (error == RMT_ERROR_NONE) {
            server->client_socket = client_socket;
        } else {
            Delete(WebSocket, server->listen_socket);
        }
    } else {
        for (;;) {
            // the first byte tells whether there is a message
            char message_first_byte;
            rmtU32 message_length;
            rmtError error = WebSocket_Receive(server->client_socket, &message_first_byte, &message_length, 1, 0);
            if (error == RMT_ERROR_NONE) {
                error = Server_ReceiveMessage(server, message_first_byte, message_length);
                if (error != RMT_ERROR_NONE) {
                    Server_DisconnectClient(server);
                    break;
                }
                continue;
            }
            if (error == RMT_ERROR_SOCKET_RECV_NO_DATA) {
            } else if (error == RMT_ERROR_SOCKET_RECV_TIMEOUT) {
            } else {
                Server_DisconnectClient(server);
            }
            break;
        }
    }
    // a sign of life every second
    cur_time = msTimer_Get();
    if (cur_time - server->last_ping_time > 1000) {
        rmtPStr ping_message = "PING";
        Server_Send(server, ping_message, (rmtU32)strlen(ping_message), 4);
        server->last_ping_time = cur_time;
    }
}

// ---- samples ----
typedef enum SampleType { SampleType_CPU, SampleType_CUDA, SampleType_D3D11, SampleType_OpenGL, SampleType_4, SampleType_Count } SampleType;
struct Sample {
    ObjectLink Link;
    SampleType type;
    rmtU32 size_bytes;
    rmtU32 name_hash;
    rmtU32 unique_id;
    rmtU8 unique_id_html_colour[8];
    Sample *parent;
    Sample *first_child;
    Sample *last_child;
    Sample *next_sibling;
    rmtU32 nb_children;
    rmtU64 us_start;
    rmtU64 us_end;
    rmtU64 us_length;
};
// FUNCTION v1522 0x005223a0
static rmtError Sample_Constructor(Sample *sample)
{
    ObjectLink_Constructor((ObjectLink *)sample);
    sample->type = SampleType_CPU;
    sample->size_bytes = sizeof(Sample);
    sample->name_hash = 0;
    sample->unique_id = 0;
    sample->unique_id_html_colour[0] = '#';
    sample->unique_id_html_colour[1] = 0;
    sample->unique_id_html_colour[7] = 0;
    sample->parent = NULL;
    sample->first_child = NULL;
    sample->last_child = NULL;
    sample->next_sibling = NULL;
    sample->nb_children = 0;
    sample->us_start = 0;
    sample->us_end = 0;
    sample->us_length = 0;
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x005223f0
static void Sample_Destructor(Sample *sample)
{
}
// FUNCTION v1522 0x00522400
static void Sample_Prepare(Sample *sample, rmtU32 name_hash, Sample *parent)
{
    sample->name_hash = name_hash;
    sample->unique_id = 0;
    sample->parent = parent;
    sample->first_child = NULL;
    sample->last_child = NULL;
    sample->next_sibling = NULL;
    sample->nb_children = 0;
    sample->us_start = 0;
    sample->us_end = 0;
    sample->us_length = 0;
}
#define BIN_ERROR_CHECK(stmt) { error = stmt; if (error != RMT_ERROR_NONE) return error; }
static rmtError bin_SampleArray(Buffer *buffer, Sample *parent_sample);
// FUNCTION v1522 0x005235a0
static rmtError bin_Sample(Buffer *buffer, Sample *sample)
{
    rmtError error;
    BIN_ERROR_CHECK(Buffer_WriteU32(buffer, sample->name_hash));
    BIN_ERROR_CHECK(Buffer_WriteU32(buffer, sample->unique_id));
    BIN_ERROR_CHECK(Buffer_Write(buffer, sample->unique_id_html_colour, 7));
    BIN_ERROR_CHECK(Buffer_WriteU64(buffer, sample->us_start));
    BIN_ERROR_CHECK(Buffer_WriteU64(buffer, maxS64(sample->us_length, 0)));
    BIN_ERROR_CHECK(bin_SampleArray(buffer, sample));
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00522430
static rmtError bin_SampleArray(Buffer *buffer, Sample *parent_sample)
{
    rmtError error;
    Sample *sample;
    BIN_ERROR_CHECK(Buffer_WriteU32(buffer, parent_sample->nb_children));
    for (sample = parent_sample->first_child; sample != NULL; sample = sample->next_sibling)
        BIN_ERROR_CHECK(bin_Sample(buffer, sample));
    return RMT_ERROR_NONE;
}

struct SampleTree {
    ObjectAllocator *allocator;
    Sample *root;
    Sample *current_parent;
};
// FUNCTION v1522 0x00522490
static rmtError SampleTree_Constructor(SampleTree *tree, rmtU32 sample_size, ObjConstructor constructor, ObjDestructor destructor)
{
    rmtError error;
    tree->allocator = NULL;
    tree->root = NULL;
    tree->current_parent = NULL;
    New_3(ObjectAllocator, tree->allocator, sample_size, constructor, destructor);
    if (error != RMT_ERROR_NONE)
        return error;
    // a root that lives as long as the thread
    error = ObjectAllocator_Alloc(tree->allocator, (void **)&tree->root);
    if (error != RMT_ERROR_NONE)
        return error;
    Sample_Prepare(tree->root, 0, NULL);
    tree->current_parent = tree->root;
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00522520
static void SampleTree_Destructor(SampleTree *tree)
{
    if (tree->root != NULL) {
        ObjectAllocator_Free(tree->allocator, tree->root);
        tree->root = NULL;
    }
    Delete(ObjectAllocator, tree->allocator);
}
static rmtU32 g_v1522_007d51a8 =                // what is added to every hash that is joined to another
#include "v1522_007d51a8.h"
;
// FUNCTION v1522 0x00522560
static rmtU32 HashCombine(rmtU32 hash_a, rmtU32 hash_b)
{
    hash_a ^= hash_b + g_v1522_007d51a8 + (hash_a << 6) + (hash_a >> 2);
    return hash_a;
}
// FUNCTION v1522 0x00522580
static rmtError SampleTree_Push(SampleTree *tree, rmtU32 name_hash, rmtU32 flags, Sample **sample)
{
    Sample *parent;
    rmtError error;
    rmtU32 unique_id;
    parent = tree->current_parent;
    if ((flags & RMTSF_Aggregate) != 0) {
        Sample *sibling;
        for (sibling = parent->first_child; sibling != NULL; sibling = sibling->next_sibling) {
            if (sibling->name_hash == name_hash) {
                tree->current_parent = sibling;
                *sample = sibling;
                return RMT_ERROR_NONE;
            }
        }
    }
    error = ObjectAllocator_Alloc(tree->allocator, (void **)sample);
    if (error != RMT_ERROR_NONE)
        return error;
    Sample_Prepare(*sample, name_hash, parent);
    unique_id = parent->unique_id;
    unique_id = HashCombine(unique_id, (*sample)->name_hash);
    unique_id = HashCombine(unique_id, parent->nb_children);
    (*sample)->unique_id = unique_id;
    parent->nb_children++;
    if (parent->first_child == NULL) {
        parent->first_child = *sample;
        parent->last_child = *sample;
    } else {
        parent->last_child->next_sibling = *sample;
        parent->last_child = *sample;
    }
    tree->current_parent = *sample;
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00522670
static void SampleTree_Pop(SampleTree *tree, Sample *sample)
{
    tree->current_parent = sample->parent;
}
// FUNCTION v1522 0x00522680
static ObjectLink *FlattenSampleTree(Sample *sample, rmtU32 *nb_samples)
{
    Sample *child;
    ObjectLink *cur_link = &sample->Link;
    *nb_samples = *nb_samples + 1;
    sample->Link.next = (ObjectLink *)sample->first_child;
    for (child = sample->first_child; child != NULL; child = child->next_sibling) {
        ObjectLink *last_link = FlattenSampleTree(child, nb_samples);
        last_link->next = (ObjectLink *)child->next_sibling;
        cur_link = last_link;
    }
    sample->first_child = NULL;
    sample->last_child = NULL;
    sample->nb_children = 0;
    return cur_link;
}
// FUNCTION v1522 0x005226d0
static void FreeSampleTree(Sample *sample, ObjectAllocator *allocator)
{
    rmtU32 nb_cleared_samples = 0;
    ObjectLink *last_link = FlattenSampleTree(sample, &nb_cleared_samples);
    if (sample->Link.next != NULL)
        ObjectAllocator_FreeRange(allocator, sample, last_link, nb_cleared_samples);
    else
        ObjectAllocator_Free(allocator, sample);
}
struct Msg_SampleTree {
    Sample *root_sample;
    ObjectAllocator *allocator;
    rmtPStr thread_name;
};
// FUNCTION v1522 0x00522720
static void AddSampleTreeMessage(rmtMessageQueue *queue, Sample *sample, ObjectAllocator *allocator, rmtPStr thread_name, ThreadSampler *thread_sampler)
{
    Msg_SampleTree *payload;
    Message *message = rmtMessageQueue_AllocMessage(queue, sizeof(Msg_SampleTree), thread_sampler);
    if (message == NULL) {
        FreeSampleTree(sample, allocator);
        return;
    }
    payload = (Msg_SampleTree *)message->payload;
    payload->root_sample = sample;
    payload->allocator = allocator;
    payload->thread_name = thread_name;
    rmtMessageQueue_CommitMessage(message, MsgID_SampleTree);
}

// ---- the samples of a thread ----
struct ThreadSampler {
    rmtS8 name[64];
    SampleTree *sample_trees[SampleType_Count];
    StringTable *names;
    ThreadSampler *volatile next;
};
// AT v1522 0x007e0ac8 _countThreads
static rmtS32 countThreads = 0;

// FUNCTION v1522 0x00522790
static rmtError ThreadSampler_Constructor(ThreadSampler *thread_sampler)
{
    rmtError error;
    int i;
    for (i = 0; i < SampleType_Count; i++)
        thread_sampler->sample_trees[i] = NULL;
    thread_sampler->names = NULL;
    thread_sampler->next = NULL;
    // named by its number until it gets a name
    thread_sampler->name[0] = 0;
    rmt_strncat_s(thread_sampler->name, sizeof(thread_sampler->name), "Thread", 6);
    rmt_itoahex_s(thread_sampler->name + 6, sizeof(thread_sampler->name) - 6, AtomicAdd(&countThreads, 1));
    New_3(SampleTree, thread_sampler->sample_trees[SampleType_CPU], sizeof(Sample), (ObjConstructor)Sample_Constructor, (ObjDestructor)Sample_Destructor);
    if (error != RMT_ERROR_NONE)
        return error;
    New_0(StringTable, thread_sampler->names);
    if (error != RMT_ERROR_NONE)
        return error;
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00522950
static void ThreadSampler_Destructor(ThreadSampler *ts)
{
    int i;
    Delete(StringTable, ts->names);
    for (i = 0; i < SampleType_Count; i++)
        Delete(SampleTree, ts->sample_trees[i]);
}
// FUNCTION v1522 0x00522a40
static rmtError ThreadSampler_Push(SampleTree *tree, rmtU32 name_hash, rmtU32 flags, Sample **sample)
{
    return SampleTree_Push(tree, name_hash, flags, sample);
}
// FUNCTION v1522 0x00522a60
static rmtBool ThreadSampler_Pop(ThreadSampler *ts, rmtMessageQueue *queue, Sample *sample)
{
    SampleTree *tree = ts->sample_trees[sample->type];
    SampleTree_Pop(tree, sample);
    // back at the root: the whole tree goes to the server's thread
    if (tree->current_parent == tree->root) {
        Sample *root = tree->root;
        root->first_child = NULL;
        root->last_child = NULL;
        root->nb_children = 0;
        AddSampleTreeMessage(queue, sample, tree->allocator, ts->name, ts);
        return RMT_TRUE;
    }
    return RMT_FALSE;
}
// FUNCTION v1522 0x00523670
static rmtU32 ThreadSampler_GetNameHash(ThreadSampler *ts, rmtPStr name, rmtU32 *hash_cache)
{
    size_t name_len;
    rmtU32 name_hash;
    if (hash_cache != NULL) {
        if (*hash_cache == 0) {
            name_len = rmt_strnlen_s(name, 256);
            *hash_cache = MurmurHash3_x86_32(name, (int)name_len, 0);
            StringTable_Insert(ts->names, *hash_cache, name);
        }
        return *hash_cache;
    }
    name_len = rmt_strnlen_s(name, 256);
    name_hash = MurmurHash3_x86_32(name, (int)name_len, 0);
    StringTable_Insert(ts->names, name_hash, name);
    return name_hash;
}

// ---- the whole ----
struct Remotery {
    Server *server;
    usTimer timer;
    rmtTLS thread_sampler_tls_handle;
    ThreadSampler *volatile first_thread_sampler;
    rmtMessageQueue *mq_to_rmt_thread;
    Buffer *bin_buf;
    rmtThread *thread;
};
// AT v1522 0x007e0acc _g_Remotery
static Remotery *g_Remotery = NULL;
// AT v1522 0x007e0ad0 _g_RemoteryCreated
static rmtBool g_RemoteryCreated = 0;

static const char g_v1522_0075a77c[17] = {          // the digits of a color
#include "v1522_0075a77c.h"
};
// FUNCTION v1522 0x00522aa0
static void GetSampleDigest(Sample *sample, rmtU32 *digest_hash, rmtU32 *nb_samples)
{
    Sample *child;
    (*nb_samples)++;
    *digest_hash = MurmurHash3_x86_32(&sample->unique_id, sizeof(sample->unique_id), *digest_hash);
    {
        rmtU8 shift = 4;
        rmtU8 *sample_id = (rmtU8 *)&sample->unique_id;
        rmtU8 hex_sample_id[6];
        hex_sample_id[0] = sample_id[0] & 15;
        hex_sample_id[1] = sample_id[0] >> 4;
        hex_sample_id[2] = sample_id[1] & 15;
        hex_sample_id[3] = sample_id[1] >> 4;
        hex_sample_id[4] = sample_id[2] & 15;
        hex_sample_id[5] = sample_id[2] >> 4;
        // brighter, so that a text on it can be read
        hex_sample_id[0] = minU8(hex_sample_id[0] + shift, 15);
        hex_sample_id[1] = minU8(hex_sample_id[1] + shift, 15);
        hex_sample_id[2] = minU8(hex_sample_id[2] + shift, 15);
        hex_sample_id[3] = minU8(hex_sample_id[3] + shift, 15);
        hex_sample_id[4] = minU8(hex_sample_id[4] + shift, 15);
        hex_sample_id[5] = minU8(hex_sample_id[5] + shift, 15);
        sample->unique_id_html_colour[1] = g_v1522_0075a77c[hex_sample_id[0]];
        sample->unique_id_html_colour[2] = g_v1522_0075a77c[hex_sample_id[1]];
        sample->unique_id_html_colour[3] = g_v1522_0075a77c[hex_sample_id[2]];
        sample->unique_id_html_colour[4] = g_v1522_0075a77c[hex_sample_id[3]];
        sample->unique_id_html_colour[5] = g_v1522_0075a77c[hex_sample_id[4]];
        sample->unique_id_html_colour[6] = g_v1522_0075a77c[hex_sample_id[5]];
    }
    for (child = sample->first_child; child != NULL; child = child->next_sibling)
        GetSampleDigest(child, digest_hash, nb_samples);
}
// FUNCTION v1522 0x00523b60
static rmtError Remotery_SendLogTextMessage(Remotery *rmt, Message *message)
{
    return Server_Send(rmt->server, message->payload, message->payload_size, 20);
}
// FUNCTION v1522 0x00523ba0
static rmtError bin_SampleTree(Buffer *buffer, Msg_SampleTree *msg)
{
    Sample *root_sample;
    char thread_name[64];
    rmtU32 digest_hash = 0, nb_samples = 0;
    rmtError error;
    root_sample = msg->root_sample;
    buffer->bytes_used = 0;
    // the kind of sample behind the thread's name gives each a view of its own
    thread_name[0] = 0;
    rmt_strncat_s(thread_name, sizeof(thread_name), msg->thread_name, rmt_strnlen_s(msg->thread_name, 64));
    if (root_sample->type == SampleType_CUDA)
        rmt_strncat_s(thread_name, sizeof(thread_name), " (CUDA)", 7);
    if (root_sample->type == SampleType_D3D11)
        rmt_strncat_s(thread_name, sizeof(thread_name), " (D3D11)", 8);
    if (root_sample->type == SampleType_OpenGL)
        rmt_strncat_s(thread_name, sizeof(thread_name), " (OpenGL)", 9);
    if (root_sample->type == SampleType_4) {
        const char *kind_v1522_00523c61 =          // the name of the fourth kind of graphics interface, in brackets: the text the call at this place passes
#include "v1522_00523c61.h"
        ;
        rmt_strncat_s(thread_name, sizeof(thread_name), kind_v1522_00523c61, 8);
    }
    rmt_BeginCPUSample(GetSampleDigest, RMTSF_Aggregate);
    GetSampleDigest(root_sample, &digest_hash, &nb_samples);
    rmt_EndCPUSample();
    BIN_ERROR_CHECK(Buffer_Write(buffer, (void *)"SMPL    ", 8));
    BIN_ERROR_CHECK(Buffer_WriteStringWithLength(buffer, thread_name));
    BIN_ERROR_CHECK(Buffer_WriteU32(buffer, nb_samples));
    BIN_ERROR_CHECK(Buffer_WriteU32(buffer, digest_hash));
    BIN_ERROR_CHECK(bin_Sample(buffer, root_sample));
    U32ToByteArray(buffer->data + 4, buffer->bytes_used);
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00523d50
static rmtError Remotery_SendSampleTreeMessage(Remotery *rmt, Message *message)
{
    Msg_SampleTree *sample_tree;
    rmtError error = RMT_ERROR_NONE;
    Sample *sample;
    sample_tree = (Msg_SampleTree *)message->payload;
    sample = sample_tree->root_sample;
    rmt_BeginCPUSample(bin_SampleTree, RMTSF_Aggregate);
    error = bin_SampleTree(rmt->bin_buf, sample_tree);
    rmt_EndCPUSample();
    if (error == RMT_ERROR_NONE) {
        // much may have to go: a long time for it
        rmt_BeginCPUSample(Server_Send, RMTSF_Aggregate);
        error = Server_Send(rmt->server, rmt->bin_buf->data, rmt->bin_buf->bytes_used, 50000);
        rmt_EndCPUSample();
    }
    FreeSampleTree(sample, sample_tree->allocator);
    return error;
}
// FUNCTION v1522 0x00523e20
static rmtError Remotery_ConsumeMessageQueue(Remotery *rmt)
{
    rmtU32 nb_messages_sent = 0;
    const rmtU32 maxNbMessagesPerUpdate = g_Settings.maxNbMessagesPerUpdate;
    if (Server_IsClientConnected(rmt->server) == RMT_FALSE)
        return RMT_ERROR_NONE;
    while (nb_messages_sent++ < maxNbMessagesPerUpdate) {
        rmtError error = RMT_ERROR_NONE;
        Message *message = rmtMessageQueue_PeekNextMessage(rmt->mq_to_rmt_thread);
        if (message == NULL)
            break;
        switch (message->id) {
        case MsgID_NotReady:
            break;
        case MsgID_LogText:
            error = Remotery_SendLogTextMessage(rmt, message);
            break;
        case MsgID_SampleTree:
            rmt_BeginCPUSample(SendSampleTreeMessage, RMTSF_Aggregate);
            error = Remotery_SendSampleTreeMessage(rmt, message);
            rmt_EndCPUSample();
            break;
        }
        rmtMessageQueue_ConsumeNextMessage(rmt->mq_to_rmt_thread, message);
        if (error != RMT_ERROR_NONE)
            return error;
    }
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00522be0
static void Remotery_FlushMessageQueue(Remotery *rmt)
{
    for (;;) {
        Message *message = rmtMessageQueue_PeekNextMessage(rmt->mq_to_rmt_thread);
        if (message == NULL)
            break;
        switch (message->id) {
        case MsgID_NotReady:
        case MsgID_LogText:
            break;
        case MsgID_SampleTree: {
            Msg_SampleTree *sample_tree = (Msg_SampleTree *)message->payload;
            FreeSampleTree(sample_tree->root_sample, sample_tree->allocator);
            break;
        }
        }
        rmtMessageQueue_ConsumeNextMessage(rmt->mq_to_rmt_thread, message);
    }
}
// FUNCTION v1522 0x00523f30
static rmtError Remotery_ThreadMain(rmtThread *thread)
{
    Remotery *rmt = (Remotery *)thread->param;
    _rmt_SetCurrentThreadName("Remotery");
    while (thread->request_exit == RMT_FALSE) {
        rmt_BeginCPUSample(Wakeup, 0);
        rmt_BeginCPUSample(ServerUpdate, 0);
        Server_Update(rmt->server);
        rmt_EndCPUSample();
        rmt_BeginCPUSample(ConsumeMessageQueue, 0);
        Remotery_ConsumeMessageQueue(rmt);
        rmt_EndCPUSample();
        rmt_EndCPUSample();
        msSleep(g_Settings.msSleepBetweenServerUpdates);
    }
    Remotery_FlushMessageQueue(rmt);
    return RMT_ERROR_NONE;
}
#define FOURCC(a, b, c, d) (rmtU32)(((d) << 24) | ((c) << 16) | ((b) << 8) | (a))
// FUNCTION v1522 0x00524000
static rmtError Remotery_ReceiveMessage(void *context, char *message_data, rmtU32 message_length)
{
    Remotery *rmt = (Remotery *)context;
    rmtU32 message_id = *(rmtU32 *)message_data;
    switch (message_id) {
    case FOURCC('C', 'O', 'N', 'I'): {
        if (g_Settings.input_handler != NULL)
            g_Settings.input_handler(message_data + 4, g_Settings.input_handler_context);
        _rmt_LogText("Console message received...");
        _rmt_LogText(message_data + 4);
        break;
    }
    case FOURCC('G', 'S', 'M', 'P'): {
        ThreadSampler *ts;
        rmtU32 name_hash = 0;
        const char *cur = message_data + 4;
        const char *end = cur + message_length - 4;
        while (cur < end)
            name_hash = name_hash * 10 + *cur++ - '0';
        for (ts = rmt->first_thread_sampler; ts != NULL; ts = ts->next) {
            rmtPStr name = StringTable_Find(ts->names, name_hash);
            if (name != NULL) {
                rmtU32 name_length = (rmtU32)rmt_strnlen_s(name, 256 - 12);
                rmtU8 response[256];
                response[0] = 'S';
                response[1] = 'S';
                response[2] = 'M';
                response[3] = 'P';
                U32ToByteArray(response + 4, name_hash);
                U32ToByteArray(response + 8, name_length);
                memcpy(response + 12, name, name_length);
                return Server_Send(rmt->server, response, 12 + name_length, 10);
            }
        }
        break;
    }
    }
    return RMT_ERROR_NONE;
}
static void Remotery_DestroyThreadSamplers(Remotery *rmt);
// FUNCTION v1522 0x005241b0
static rmtError Remotery_Constructor(Remotery *rmt)
{
    rmtError error;
    rmt->server = NULL;
    rmt->thread_sampler_tls_handle = TLS_INVALID_HANDLE;
    rmt->first_thread_sampler = NULL;
    rmt->mq_to_rmt_thread = NULL;
    rmt->bin_buf = NULL;
    rmt->thread = NULL;
    usTimer_Init(&rmt->timer);
    error = tlsAlloc(&rmt->thread_sampler_tls_handle);
    if (error != RMT_ERROR_NONE)
        return error;
    New_2(Server, rmt->server, g_Settings.port_no, g_Settings.limit_connections_to_localhost);
    if (error != RMT_ERROR_NONE)
        return error;
    rmt->server->receive_handler = Remotery_ReceiveMessage;
    rmt->server->receive_handler_context = rmt;
    New_1(rmtMessageQueue, rmt->mq_to_rmt_thread, g_Settings.messageQueueSizeInBytes);
    if (error != RMT_ERROR_NONE)
        return error;
    New_1(Buffer, rmt->bin_buf, 4096);
    if (error != RMT_ERROR_NONE)
        return error;
    // known to all before the thread starts, which takes samples of itself
    g_Remotery = rmt;
    g_RemoteryCreated = RMT_TRUE;
    CompilerWriteFence();
    New_2(rmtThread, rmt->thread, Remotery_ThreadMain, rmt);
    return error;
}
// FUNCTION v1522 0x005243c0
static void Remotery_Destructor(Remotery *rmt)
{
    Delete(rmtThread, rmt->thread);
    if (g_RemoteryCreated) {
        g_Remotery = NULL;
        g_RemoteryCreated = RMT_FALSE;
    }
    Delete(Buffer, rmt->bin_buf);
    Delete(rmtMessageQueue, rmt->mq_to_rmt_thread);
    Remotery_DestroyThreadSamplers(rmt);
    Delete(Server, rmt->server);
    if (rmt->thread_sampler_tls_handle != TLS_INVALID_HANDLE) {
        tlsFree(rmt->thread_sampler_tls_handle);
        rmt->thread_sampler_tls_handle = 0;
    }
}
// FUNCTION v1522 0x00522ce0
static rmtError Remotery_GetThreadSampler(Remotery *rmt, ThreadSampler **thread_sampler)
{
    ThreadSampler *ts;
    ts = (ThreadSampler *)tlsGet(rmt->thread_sampler_tls_handle);
    if (ts == NULL) {
        rmtError error;
        New_0(ThreadSampler, *thread_sampler);
        if (error != RMT_ERROR_NONE)
            return error;
        ts = *thread_sampler;
        // first in the list of all
        for (;;) {
            ThreadSampler *old_ts = rmt->first_thread_sampler;
            ts->next = old_ts;
            if (AtomicCompareAndSwapPointer((long *volatile *)&rmt->first_thread_sampler, (long *)old_ts, (long *)ts) == RMT_TRUE)
                break;
        }
        tlsSet(rmt->thread_sampler_tls_handle, ts);
    }
    *thread_sampler = ts;
    return RMT_ERROR_NONE;
}
// FUNCTION v1522 0x00522d90
static void Remotery_DestroyThreadSamplers(Remotery *rmt)
{
    if (rmt->thread_sampler_tls_handle == TLS_INVALID_HANDLE)
        return;
    while (rmt->first_thread_sampler != NULL) {
        ThreadSampler *ts;
        for (;;) {
            ThreadSampler *old_ts = rmt->first_thread_sampler;
            ThreadSampler *next_ts = old_ts->next;
            if (AtomicCompareAndSwapPointer((long *volatile *)&rmt->first_thread_sampler, (long *)old_ts, (long *)next_ts) == RMT_TRUE) {
                ts = old_ts;
                break;
            }
        }
        Delete(ThreadSampler, ts);
    }
}
// FUNCTION v1522 0x00522de0
static void *CRTMalloc(void *mm_context, rmtU32 size)
{
    return malloc((size_t)size);
}
// FUNCTION v1522 0x00522df0
static void CRTFree(void *mm_context, void *ptr)
{
    free(ptr);
}
// FUNCTION v1522 0x00522e00
static void *CRTRealloc(void *mm_context, void *ptr, rmtU32 size)
{
    return realloc(ptr, size);
}
// FUNCTION v1522 0x00522e20
rmtSettings *_rmt_Settings()
{
    if (g_SettingsInitialized == RMT_FALSE) {
        g_Settings.port_no = 0x4597;
        g_Settings.limit_connections_to_localhost = RMT_FALSE;
        g_Settings.msSleepBetweenServerUpdates = 10;
        g_Settings.messageQueueSizeInBytes = 128 * 1024;
        g_Settings.maxNbMessagesPerUpdate = 10;
        g_Settings.malloc = CRTMalloc;
        g_Settings.free = CRTFree;
        g_Settings.realloc = CRTRealloc;
        g_Settings.input_handler = NULL;
        g_Settings.input_handler_context = NULL;
        g_Settings.logFilename = "rmtLog.txt";
        g_SettingsInitialized = RMT_TRUE;
    }
    return &g_Settings;
}
// FUNCTION v1522 0x005244e0
rmtError _rmt_CreateGlobalInstance(Remotery **remotery)
{
    rmtError error;
    _rmt_Settings();
    New_0(Remotery, *remotery);
    return error;
}
// FUNCTION v1522 0x00524550
void _rmt_DestroyGlobalInstance(Remotery *remotery)
{
    Delete(Remotery, remotery);
}
// FUNCTION v1522 0x00522ea0
void _rmt_SetGlobalInstance(Remotery *remotery)
{
    _rmt_Settings();
    g_Remotery = remotery;
}
// FUNCTION v1522 0x00522eb0
Remotery *_rmt_GetGlobalInstance()
{
    return g_Remotery;
}
struct THREADNAME_INFO {
    DWORD dwType;
    LPCSTR szName;
    DWORD dwThreadID;
    DWORD dwFlags;
};
// FUNCTION v1522 0x00522ec0
static void SetDebuggerThreadName(const char *name)
{
    THREADNAME_INFO info;
    info.dwType = 0x1000;
    info.szName = name;
    info.dwThreadID = (DWORD)-1;
    info.dwFlags = 0;
    __try {
        RaiseException(0x406D1388, 0, sizeof(info) / sizeof(ULONG_PTR), (ULONG_PTR *)&info);
    } __except (EXCEPTION_EXECUTE_HANDLER) {
    }
}
// FUNCTION v1522 0x00522f50
void _rmt_SetCurrentThreadName(rmtPStr thread_name)
{
    ThreadSampler *ts;
    if (g_Remotery == NULL)
        return;
    if (Remotery_GetThreadSampler(g_Remotery, &ts) != RMT_ERROR_NONE)
        return;
    rmt_strcpy_s(ts->name, sizeof(ts->name), thread_name);
    SetDebuggerThreadName(thread_name);
}
// FUNCTION v1522 0x00522f90
static rmtBool QueueLine(rmtMessageQueue *queue, char *text, rmtU32 size, ThreadSampler *thread_sampler)
{
    Message *message;
    rmtU32 text_size = size - 8;
    U32ToByteArray((rmtU8 *)text + 4, text_size);
    message = rmtMessageQueue_AllocMessage(queue, size, thread_sampler);
    if (message == NULL)
        return RMT_FALSE;
    memcpy(message->payload, text, size);
    rmtMessageQueue_CommitMessage(message, MsgID_LogText);
    return RMT_TRUE;
}
// FUNCTION v1522 0x00522ff0
void _rmt_LogText(rmtPStr text)
{
    int start_offset, offset, i;
    char line_buffer[1024] = { 0 };
    ThreadSampler *ts;
    if (g_Remotery == NULL)
        return;
    Remotery_GetThreadSampler(g_Remotery, &ts);
    line_buffer[0] = 'L';
    line_buffer[1] = 'O';
    line_buffer[2] = 'G';
    line_buffer[3] = 'M';
    start_offset = 8;
    offset = start_offset;
    for (i = 0; text[i] != 0; i++) {
        char c = text[i];
        // each line is a message, one that is too long is cut
        if (offset == sizeof(line_buffer) - 3 || c == '\n') {
            if (QueueLine(g_Remotery->mq_to_rmt_thread, line_buffer, offset, ts) == RMT_FALSE)
                return;
            offset = start_offset;
        }
        switch (c) {
        case '\n':
            break;
        case '\\':
            line_buffer[offset++] = '\\';
            line_buffer[offset++] = '\\';
            break;
        case '\"':
            line_buffer[offset++] = '\\';
            line_buffer[offset++] = '\"';
            break;
        default:
            line_buffer[offset++] = c;
            break;
        }
    }
    if (offset > start_offset)
        QueueLine(g_Remotery->mq_to_rmt_thread, line_buffer, offset, ts);
}
// FUNCTION v1522 0x00523700
void _rmt_BeginCPUSample(rmtPStr name, rmtU32 flags, rmtU32 *hash_cache)
{
    ThreadSampler *ts;
    if (g_Remotery == NULL)
        return;
    if (Remotery_GetThreadSampler(g_Remotery, &ts) == RMT_ERROR_NONE) {
        Sample *sample;
        rmtU32 name_hash = ThreadSampler_GetNameHash(ts, name, hash_cache);
        if (ThreadSampler_Push(ts->sample_trees[SampleType_CPU], name_hash, flags, &sample) == RMT_ERROR_NONE) {
            // a sample that goes on keeps its start
            if (sample->us_length != 0)
                sample->us_end = usTimer_Get(&g_Remotery->timer);
            else
                sample->us_start = usTimer_Get(&g_Remotery->timer);
        }
    }
}
// FUNCTION v1522 0x00523190
void _rmt_EndCPUSample()
{
    ThreadSampler *ts;
    if (g_Remotery == NULL)
        return;
    if (Remotery_GetThreadSampler(g_Remotery, &ts) == RMT_ERROR_NONE) {
        Sample *sample = ts->sample_trees[SampleType_CPU]->current_parent;
        rmtU64 us_end = usTimer_Get(&g_Remotery->timer);
        if (sample->us_length != 0) {
            sample->us_length += us_end - sample->us_end;
            sample->us_end = us_end;
        } else {
            sample->us_end = us_end;
            sample->us_length = us_end - sample->us_start;
        }
        sample->us_end = usTimer_Get(&g_Remotery->timer);
        ThreadSampler_Pop(ts, g_Remotery->mq_to_rmt_thread, sample);
    }
}
#endif
