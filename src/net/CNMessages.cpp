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
// Object obj344h of the link (config/1.0.0.4/sources.tsv).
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

extern void __cdecl FUN_00511dd0();
extern void __cdecl FUN_00511e00();
#if VERSION > 7
extern void __cdecl FUN_v1512_0058a7b0();
#endif
short FUN_0052d670();
short FUN_0052d680();
short FUN_0052d690();
short FUN_0052d6d0();
Class_0052a4b0 *FUN_00527960();
Class_0052a4b0 *FUN_0052a9e0();
Class_0052a4b0 *FUN_0052ad00();
Class_0052a4b0 *FUN_0052b0e0();

short FUN_0052a680(unsigned int id, Factory_0052a380 f);

// FUNCTION 0x0052d670
short FUN_0052d670()
{
#if VERSION > 8
    unsigned short r = FUN_0052a680(4, FUN_0052b0e0);
    if (r != 0)
        return r;
    return 0;
#else
    return FUN_0052a680(4, FUN_0052b0e0);
#endif
}

// FUNCTION 0x0052d680
short FUN_0052d680()
{
    return 0;
}
