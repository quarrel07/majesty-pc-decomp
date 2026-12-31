// CL_FLAGS: /O2 /GX /YX+
// AT 0x005279d0 ?Set_04@Class_0052a4b0@@UAEXPAV?$Counted@VClass_0052d710@@@@@Z
// AT 0x00527a20 ?Get_04@Class_0052a4b0@@UAEPAV?$Counted@VClass_0052d710@@@@XZ
// AT 0x00527a30 ?Set_14@Class_0052a4b0@@UAEXPAV?$Counted@VClass_0052ce90@@@@@Z
// AT 0x00527ac0 ?Get_14@Class_0052a4b0@@UAEPAV?$Counted@VClass_0052ce90@@@@XZ
// AT 0x00527ad0 ?Set_0c@Class_0052a4b0@@UAEXPAV?$Counted@VClass_0052d710@@@@@Z
// AT 0x00527b20 ?Get_0c@Class_0052a4b0@@UAEPAV?$Counted@VClass_0052d710@@@@XZ
// AT 0x00527b30 ?Set_1c@Class_0052a4b0@@UAEXPAV?$Counted@VClass_0052ce90@@@@@Z
// AT 0x00527bc0 ?Get_1c@Class_0052a4b0@@UAEPAV?$Counted@VClass_0052ce90@@@@XZ
// AT 0x0052a4b0 ??0Class_0052a4b0@@QAE@XZ
// AT 0x0052a590 ??1Class_0052a4b0@@UAE@XZ
// AT 0x0052ce80 ??1Class_0052ce80@@UAE@XZ
// AT 0x0052ce90 ??1Class_0052ce90@@UAE@XZ
// Object obj344h2 of the link (config/1.0.0.4/sources.tsv).
#include "common/netlib.h"

// AT 0x005e1930 ??3@YAXPAX@Z
// AT 0x005e8250 ??2@YAPAXI@Z
// AT 0x005e94fb _malloc
// AT 0x005e8b95 _free
// AT 0x00698a5c ?_Nil@?$_Tree@IU?$pair@$$CBIP6APAVClass_0052a4b0@@XZ@std@@U_Kfn@?$map@IP6APAVClass_0052a4b0@@XZU?$less@I@std@@V?$allocator@P6APAVClass_0052a4b0@@XZ@3@@2@U?$less@I@2@V?$allocator@P6APAVClass_0052a4b0@@XZ@2@@std@@1PAU_Node@12@A
// AT 0x00698a58 ?_Nilrefs@?$_Tree@IU?$pair@$$CBIP6APAVClass_0052a4b0@@XZ@std@@U_Kfn@?$map@IP6APAVClass_0052a4b0@@XZU?$less@I@std@@V?$allocator@P6APAVClass_0052a4b0@@XZ@3@@2@U?$less@I@2@V?$allocator@P6APAVClass_0052a4b0@@XZ@2@@std@@1IA
// AT 0x00417640 ??1?$Counted@VClass_0052ce90@@@@QAE@XZ
// AT 0x00442bc0 ??1?$Counted@VClass_0052d700@@@@QAE@XZ
// AT 0x00442bf0 ??1?$Counted@VClass_0052d710@@@@QAE@XZ
// AT 0x00442c70 ??1?$Counted@VClass_0052d6f0@@@@QAE@XZ
// AT 0x00458c20 ??1Handle_004a4240@@QAE@XZ
// AT 0x00458c00 ??0Handle_004a4240@@QAE@ABV0@@Z
// AT 0x00458ca0 ??0?$Counted@VClass_0052d6f0@@@@QAE@ABV0@@Z
// AT 0x00654d6c ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00654d68 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052ce90@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052ce90@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052ce90@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052ce90@@@@@2@@std@@1IA
// AT 0x00698a40 ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d710@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d710@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d710@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d710@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00698a3c ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d710@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d710@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d710@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d710@@@@@2@@std@@1IA
// AT 0x00654d70 ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d700@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d700@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d700@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d700@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00655164 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d700@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d700@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d700@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d700@@@@@2@@std@@1IA
// AT 0x00655214 ?_Nil@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d6f0@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d6f0@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d6f0@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d6f0@@@@@2@@std@@1PAU_Node@12@A
// AT 0x00655210 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKV?$Counted@VClass_0052d6f0@@@@@std@@U_Kfn@?$map@KV?$Counted@VClass_0052d6f0@@@@U?$less@K@std@@V?$allocator@V?$Counted@VClass_0052d6f0@@@@@3@@2@U?$less@K@2@V?$allocator@V?$Counted@VClass_0052d6f0@@@@@2@@std@@1IA
// AT 0x0065521c ?_Nil@?$_Tree@KU?$pair@$$CBKVHandle_004a4240@@@std@@U_Kfn@?$map@KVHandle_004a4240@@U?$less@K@std@@V?$allocator@VHandle_004a4240@@@3@@2@U?$less@K@2@V?$allocator@VHandle_004a4240@@@2@@std@@1PAU_Node@12@A
// AT 0x00655218 ?_Nilrefs@?$_Tree@KU?$pair@$$CBKVHandle_004a4240@@@std@@U_Kfn@?$map@KVHandle_004a4240@@U?$less@K@std@@V?$allocator@VHandle_004a4240@@@3@@2@U?$less@K@2@V?$allocator@VHandle_004a4240@@@2@@std@@1IA


extern const IID g_006185b0;
extern const IID g_006185a0;

short FUN_0052d720(int hr);

// FUNCTION 0x0052d720
short FUN_0052d720(int hr)
{
    switch (hr) {
    case (int)0x80070057:
        return (short)0xffed;
    case (int)0x8007000e:
        return (short)0xfff9;
    case (int)0x88770005:
        return (short)0xfff3;
    case (int)0x88770014:
        return (short)0xfff4;
    case (int)0x88770028:
        return (short)0xfff1;
    case (int)0x8877003c:
        return (short)0xfff0;
    case (int)0x887700c8:
        return (short)0xfff0;
    case (int)0x88770046:
        return (short)0xffef;
    case (int)0x88770078:
        return (short)0xffee;
    case (int)0x88770096:
        return (short)0xffec;
    case (int)0x887700aa:
        return (short)0xffeb;
    case (int)0x887700be:
        return (short)0xffea;
    case (int)0x8877010e:
        return (short)0xfff2;
    case (int)0x887700d2:
        return (short)0xffe8;
    case (int)0x887700dc:
        return (short)0xffe7;
#if VERSION > 8
    case (int)0x8877014a:
        return (short)0xffe9;
#endif
    case (int)0x8877012c:
        return (short)0xffe6;
    case (int)0x887700f0:
        return (short)0xffe4;
#if VERSION < 9
    case (int)0x88770118:
        return (short)0xffe3;
#endif
    case (int)0x88770136:
        return (short)0xffe5;
#if VERSION > 8
    case (int)0x88770118:
        return (short)0xffe3;
#endif
    case (int)0x8877000a:
        return (short)0xfff5;
    case (int)0x88770154:
        return (short)0xfff5;
    case (int)0x887707d0:
        return (short)0xfff5;
    case (int)0x88770820:
        return (short)0xfff5;
#if VERSION < 9
    case (int)0x8877014a:
        return (short)0xffe9;
#endif
    case (int)0x8000000a:
    case 0:
        return 0;
    }
    return (short)0x8001;
}

// FUNCTION 0x0052d960
short FUN_0052d960(IUnknown **out)
{
    IUnknown *p = 0;
    HRESULT hr = CoCreateInstance(g_006185b0, 0, 1, g_006185a0, (void **)&p);
    if (hr < 0) {
        *out = 0;
        return FUN_0052d720(hr);
    }
    *out = p;
    return 0;
}

// FUNCTION 0x0052d9b0
short FUN_0052d9b0(IUnknown *p)
{
    p->Release();
    return 0;
}
