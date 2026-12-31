// CL_FLAGS: /O2 /GX /Ob2 /GR /YX
// Object obj019 of the link (config/1.0.0.4/sources.tsv).
// AT 0x00532c98 ??0RWCString@@QAE@PBD@Z
// AT 0x00532c7a ??1RWCString@@QAE@XZ

#include "common/version.h"
#if EXPANSION
#include <vector>    // FITTED: for the place of the initializers, with the next
#include <math.h>    // FITTED: for the place of the initializers (4 KB or more in front of <iostream>)
#endif
#include <iostream>
#include "common/angle.h"
// (1.5.2.28: the precompiled part ends here)
#if VERSION >= V1_0_0_26
#include "cglib/CYString.h"
#pragma hdrstop
#if VERSION > 8 && PROGRAM_OF_9 == 2
#include "game/app/ScriptAttributeNames_v902.h"
#endif
#include "game/app/engineids.h"
#else
// FITTED: headers with 25 KB of inline functions or more between <iostream> and the ids put the locale guard between their
// initializers, as in the original; which ones they were is not known
#include <vector>
#include <math.h>
#include <fstream.h>
#include "game/app/engineids.h"
#endif

#if EXPANSION
unsigned gPZY_v107_0069a4d4 = MakeId("WalkToDestination", 'G', 'P', 'L', 0);
unsigned gUWY_v107_0069a2a0 = MakeId("TeleportInsideDestination", 'G', 'P', 'L', 1);
#endif
unsigned gVZ_00654670 = MakeId("ATTRIB_NameComponents", 'A', 'P', 0, 1);
unsigned gKYX_006546d0 = MakeId("ATTRIB_RubbleCleanupCount", 'A', 'P', 0, 2);
unsigned gRXZ_0065474c = MakeId("ATTRIB_Controller", 'A', 'P', 0, 3);
#if VERSION < V1_0_0_26
unsigned gBY_006546d8 = MakeId("ATTRIB_ContainerID", 'A', 'P', 0, 4);
#endif
unsigned gAFV_00654754 = MakeId("ATTRIB_FlagSeekers", 'A', 'P', 'R', 0);
unsigned gVW_006545a4 = MakeId("ATTRIB_RewardCost", 'A', 'P', 'R', 1);
unsigned gGXZ_006545d8 = MakeId("ATTRIB_TargetID", 'A', 'P', 'R', 2);
unsigned gSXZ_00654608 = MakeId("ATTRIB_MaxGuildMembers", 'A', 'P', 'B', 0);
unsigned gBWZ_0065462c = MakeId("ATTRIB_FirstStageBuilt", 'A', 'P', 'B', 1);
unsigned gRY_006547ac = MakeId("ATTRIB_CurrentStageBuilt", 'A', 'P', 'B', 2);
unsigned gCZZ_006547fc = MakeId("ATTRIB_TaxRate", 'A', 'P', 'B', 3);
unsigned gCWZ_006547a4 = MakeId("ATTRIB_EnchantmentLevel", 'A', 'P', 'B', 4);
unsigned gAGY_0065458c = MakeId("ATTRIB_CurrentEvent", 'A', 'P', 'B', 5);
unsigned gGX_00654814 = MakeId("ATTRIB_MaxContestant", 'A', 'P', 'B', 6);
unsigned gAEX_006547cc = MakeId("ATTRIB_RageOfKrolmCount", 'A', 'P', 'B', 7);
unsigned gXYV_006545c8 = MakeId("ATTRIB_GravesIndex", 'A', 'P', 'B', 8);
unsigned g_006545f0 = MakeId("ATTRIB_SuperChargeActive", 'A', 'P', 'B', 9);
unsigned gDZV_00654710 = MakeId("ATTRIB_CheatWizGuildRange", 'A', 'P', 'B', 10);
unsigned gRWW_006546e8 = MakeId("ATTRIB_ForceBuildingState", 'A', 'P', 'B', 11);
unsigned gRZZ_00654564 = MakeId("ATTRIB_PendingUnitName", 'A', 'P', 'B', 12);
unsigned gJWY_0065464c = MakeId("ATTRIB_ButtonDelayTime", 'A', 'P', 'B', 13);
unsigned gASY_00654674 = MakeId("ATTRIB_RecruitType", 'A', 'P', 'B', 14);
unsigned gCYY_006547f8 = MakeId("ATTRIB_RecruitFlags", 'A', 'P', 'B', 15);
unsigned gGWW_0065466c = MakeId("ATTRIB_IsTaxed", 'A', 'P', 'B', 16);
unsigned gKWZ_006546e4 = MakeId("ATTRIB_QuickTax", 'A', 'P', 'B', 17);
unsigned gIZZ_00654598 = MakeId("ATTRIB_Upgrade_HerosNeeded", 'A', 'P', 'B', 18);
unsigned gEZY_006545d4 = MakeId("ATTRIB_Upgrade_MemberLevelNeeded", 'A', 'P', 'B', 19);
unsigned gACX_006545e4 = MakeId("ATTRIB_IsRepaired", 'A', 'P', 'B', 20);
unsigned gEZY_006545e8 = MakeId("ATTRIB_QuickRepair", 'A', 'P', 'B', 21);
unsigned gAVX_0065481c = MakeId("ATTRIB_MarketTime", 'A', 'P', 'B', 22);
unsigned g_0065456c = MakeId("ATTRIB_ResearchNotCompleted", 'A', 'P', 'B', 23);
unsigned gATX_00654614 = MakeId("ATTRIB_ResearchWeaponLevel_2", 'A', 'P', 'B', 24);
unsigned gALW_00654664 = MakeId("ATTRIB_ResearchArmorLevel_2", 'A', 'P', 'B', 25);
unsigned gAQY_00654618 = MakeId("ATTRIB_ResearchWeaponLevel_3", 'A', 'P', 'B', 26);
unsigned gADY_00654668 = MakeId("ATTRIB_ResearchArmorLevel_3", 'A', 'P', 'B', 27);
unsigned gNZY_0065461c = MakeId("ATTRIB_ResearchWeaponLevel_4", 'A', 'P', 'B', 28);
unsigned gBY_0065467c = MakeId("ATTRIB_ResearchArmorLevel_4", 'A', 'P', 'B', 29);
unsigned gRW_006547c8 = MakeId("ATTRIB_ResearchTournament", 'A', 'P', 'B', 30);
unsigned gXW_006545f8 = MakeId("ATTRIB_ResearchWizardFireBlast", 'A', 'P', 'B', 31);
unsigned gG_00654808 = MakeId("ATTRIB_ResearchMagicResistance", 'A', 'P', 'B', 32);
unsigned gDWX_006546b8 = MakeId("ATTRIB_ResearchTrainIntelligence", 'A', 'P', 'B', 33);
unsigned gAOW_00654784 = MakeId("ATTRIB_ResearchWizardMeteorStorm", 'A', 'P', 'B', 34);
unsigned gAPX_00654764 = MakeId("ATTRIB_ResearchEnergyBlast", 'A', 'P', 'B', 35);
unsigned gOXY_00654734 = MakeId("ATTRIB_ResearchFireShield", 'A', 'P', 'B', 36);
unsigned gOWW_006545ec = MakeId("ATTRIB_ResearchMarketDay", 'A', 'P', 'B', 37);
unsigned gLZY_00654828 = MakeId("ATTRIB_ResearchHealingPotions", 'A', 'P', 'B', 39);
unsigned gKYX_006546e0 = MakeId("ATTRIB_ResearchRingsofProtection", 'A', 'P', 'B', 40);
unsigned gAJZ_006545e0 = MakeId("ATTRIB_ResearchPowerfulItem", 'A', 'P', 'B', 41);
unsigned gEXY_00654588 = MakeId("ATTRIB_ResearchArrows", 'A', 'P', 'B', 42);
unsigned gKWX_00654810 = MakeId("ATTRIB_ResearchGoodGuard", 'A', 'P', 'B', 43);
unsigned gDZW_0065455c = MakeId("ATTRIB_CurrentResearchItem", 'A', 'P', 'B', 44);
unsigned gAEZ_00654584 = MakeId("ATTRIB_EnchantDuration", 'A', 'P', 'B', 45);
unsigned gAFY_006547c0 = MakeId("ATTRIB_GambleColor", 'A', 'P', 'B', 46);
unsigned gAYW_00654624 = MakeId("ATTRIB_GambleAmount", 'A', 'P', 'B', 47);
unsigned gAFV_00654768 = MakeId("ATTRIB_GambleClose", 'A', 'P', 'B', 48);
unsigned gHXW_006546c4 = MakeId("ATTRIB_GambleTime", 'A', 'P', 'B', 49);
unsigned gEZ_00654800 = MakeId("ATTRIB_GambleWinner", 'A', 'P', 'B', 50);
unsigned gVY_0065471c = MakeId("ATTRIB_SuperChargeBeginTime", 'A', 'P', 'B', 51);
unsigned gEZX_00654824 = MakeId("ATTRIB_RageBeginTime", 'A', 'P', 'B', 52);
unsigned gAAT_006546c0 = MakeId("ATTRIB_GambleWinnings", 'A', 'P', 'B', 53);
unsigned gBZ_00654728 = MakeId("ATTRIB_MagicalBirth", 'A', 'P', 'B', 54);
unsigned gN_006546a4 = MakeId("ATTRIB_AlwaysView", 'A', 'P', 'B', 55);
unsigned gJW_0065477c = MakeId("ATTRIB_ButtonStartTime", 'A', 'P', 'B', 56);
unsigned gNX_00654630 = MakeId("ATTRIB_Strength", 'A', 'P', 'V', 0);
unsigned gCW_006546fc = MakeId("ATTRIB_Intelligence", 'A', 'P', 'V', 1);
unsigned gEZY_006545c0 = MakeId("ATTRIB_Artifice", 'A', 'P', 'V', 2);
unsigned gEY_0065476c = MakeId("ATTRIB_Vitality", 'A', 'P', 'V', 3);
unsigned gVZ_00654660 = MakeId("ATTRIB_WillPower", 'A', 'P', 'V', 4);
unsigned gBWZ_00654638 = MakeId("ATTRIB_HtoH", 'A', 'P', 'V', 5);
unsigned g_00654568 = MakeId("ATTRIB_Ranged", 'A', 'P', 'V', 6);
unsigned gAMX_00654770 = MakeId("ATTRIB_Parry", 'A', 'P', 'V', 7);
unsigned g_00654554 = MakeId("ATTRIB_MagicResistance", 'A', 'P', 'V', 8);
unsigned gXYY_006547b0 = MakeId("ATTRIB_Dodge", 'A', 'P', 'V', 9);
unsigned gBXY_00654794 = MakeId("ATTRIB_MagDeltaStrength", 'A', 'P', 'V', 100);
unsigned gVZX_00654678 = MakeId("ATTRIB_MagDeltaIntelligence", 'A', 'P', 'V', 101);
unsigned gW_00654818 = MakeId("ATTRIB_MagDeltaArtifice", 'A', 'P', 'V', 102);
unsigned gKZW_00654634 = MakeId("ATTRIB_MagDeltaVitality", 'A', 'P', 'V', 103);
unsigned gAAT_006546f4 = MakeId("ATTRIB_MagDeltaWillPower", 'A', 'P', 'V', 104);
unsigned gZX_006546b4 = MakeId("ATTRIB_MagDeltaHtoH", 'A', 'P', 'V', 105);
unsigned g_0065457c = MakeId("ATTRIB_MagDeltaRanged", 'A', 'P', 'V', 106);
unsigned gTZ_00654628 = MakeId("ATTRIB_MagDeltaParry", 'A', 'P', 'V', 107);
unsigned gV_00654760 = MakeId("ATTRIB_MagDeltaMagicResistance", 'A', 'P', 'V', 108);
unsigned gAUZ_00654790 = MakeId("ATTRIB_MagDeltaDodge", 'A', 'P', 'V', 109);
unsigned gQYX_0065463c = MakeId("ATTRIB_LevelXP", 'A', 'P', 'V', 10);
unsigned gOWX_00654650 = MakeId("ATTRIB_ExperienceLevel", 'A', 'P', 'V', 11);
unsigned gEZY_006545b0 = MakeId("ATTRIB_Speed", 'A', 'P', 'V', 12);
unsigned gAP_00654644 = MakeId("ATTRIB_MinAttackRange", 'A', 'P', 'V', 13);
unsigned gACZ_00654558 = MakeId("ATTRIB_MaxAttackRange", 'A', 'P', 'V', 14);
unsigned gRW_006547b4 = MakeId("ATTRIB_Team", 'A', 'P', 'V', 15);
unsigned gAKX_00654578 = MakeId("ATTRIB_Experience", 'A', 'P', 'V', 16);
unsigned gJYY_00654730 = MakeId("ATTRIB_Charisma", 'A', 'P', 'V', 17);
unsigned gAP_00654654 = MakeId("ATTRIB_Weapon_Basic_Damage", 'A', 'P', 'V', 18);
unsigned gAA_00654780 = MakeId("ATTRIB_Weapon_Struct_Bonus", 'A', 'P', 'V', 19);
unsigned gQWW_006545cc = MakeId("ATTRIB_Weapon_Magic_Bonus", 'A', 'P', 'V', 20);
unsigned gAX_00654740 = MakeId("ATTRIB_Armor_Basic_Damage", 'A', 'P', 'V', 21);
unsigned gBWW_006545b4 = MakeId("ATTRIB_Armor_Struct_Bonus", 'A', 'P', 'V', 22);
unsigned gGZ_006547a8 = MakeId("ATTRIB_Armor_Magic_Bonus", 'A', 'P', 'V', 23);
unsigned gUXX_0065465c = MakeId("ATTRIB_StoredGold", 'A', 'P', 'V', 24);
unsigned gAAJ_0065454c = MakeId("ATTRIB_WeaponTypeIndex", 'A', 'P', 'V', 25);
unsigned gVYY_006545b8 = MakeId("ATTRIB_ArmorTypeIndex", 'A', 'P', 'V', 26);
unsigned gWWX_00654778 = MakeId("ATTRIB_PoisonCounter", 'A', 'P', 'V', 27);
unsigned gTYZ_00654658 = MakeId("ATTRIB_HasBeenDismissed", 'A', 'P', 'V', 28);
unsigned gUZ_0065478c = MakeId("ATTRIB_WeaponPoisoned", 'A', 'P', 'V', 29);
unsigned gAAY_00654548 = MakeId("ATTRIB_AIIntentionString", 'A', 'P', 'V', 30);
unsigned gSW_00654688 = MakeId("ATTRIB_ContestantInFair", 'A', 'P', 'V', 31);
unsigned gDX_006547bc = MakeId("ATTRIB_ContestantRank", 'A', 'P', 'V', 32);
unsigned gDXZ_0065480c = MakeId("ATTRIB_HealingRateModifier", 'A', 'P', 'V', 33);
unsigned gQWX_0065459c = MakeId("ATTRIB_MovementRateModifier", 'A', 'P', 'V', 34);
unsigned gAVY_0065473c = MakeId("ATTRIB_NumHealingPotions", 'A', 'P', 'V', 35);
unsigned gMZZ_0065472c = MakeId("ATTRIB_HasEffectBlessing", 'A', 'P', 'V', 36);
unsigned gAAK_006547a0 = MakeId("ATTRIB_HasEffectInvisibility", 'A', 'P', 'V', 37);
unsigned gDZV_00654738 = MakeId("ATTRIB_HasEffectPetrify", 'A', 'P', 'V', 38);
unsigned gNV_0065479c = MakeId("ATTRIB_HasEffectVines", 'A', 'P', 'V', 39);
unsigned gXX_006547d0 = MakeId("ATTRIB_HasEffectStoneSkin", 'A', 'P', 'V', 40);
unsigned gB_006547b8 = MakeId("ATTRIB_HasEffectVigilance", 'A', 'P', 'V', 41);
unsigned gAF_00654714 = MakeId("ATTRIB_HasEffectWingedFeet", 'A', 'P', 'V', 42);
unsigned gGZW_006546bc = MakeId("ATTRIB_HasEffectWither", 'A', 'P', 'V', 43);
unsigned gOW_00654680 = MakeId("ATTRIB_HasEffectMagicMirror", 'A', 'P', 'V', 44);
unsigned gCW_006545a0 = MakeId("ATTRIB_HasEffectCamouflage", 'A', 'P', 'V', 45);
unsigned gZX_006546c8 = MakeId("ATTRIB_HasEffectIllusionaryHero", 'A', 'P', 'V', 46);
unsigned gLYZ_00654690 = MakeId("ATTRIB_PrimaryStat", 'A', 'P', 'V', 47);
unsigned gCZY_006546b0 = MakeId("ATTRIB_ReturnAmount", 'A', 'P', 'V', 48);
unsigned gVZ_0065460c = MakeId("ATTRIB_PickupAmount", 'A', 'P', 'V', 49);
unsigned gW_00654804 = MakeId("ATTRIB_ActionRateModifier", 'A', 'P', 'V', 50);
unsigned gFYY_00654820 = MakeId("ATTRIB_TurnRateModifier", 'A', 'P', 'V', 51);
unsigned gAT_00654580 = MakeId("ATTRIB_HasEffectParalyticGaze", 'A', 'P', 'V', 52);
unsigned gAIW_006546f8 = MakeId("ATTRIB_HasEffectLevelLeach", 'A', 'P', 'V', 53);
#if EXPANSION
unsigned gBWWW_v107_0069a410 = MakeId("ATTRIB_HasEffectStrength", 'A', 'P', 'V', 54);
unsigned gYXY_v107_0069a544 = MakeId("ATTRIB_HasEffectFireBalm", 'A', 'P', 'V', 55);
unsigned gAW_v107_0069a4f0 = MakeId("ATTRIB_HasEffectRegeneration", 'A', 'P', 'V', 56);
unsigned gAKZZ_v107_0069a2ec = MakeId("ATTRIB_HasEffectDamageShield", 'A', 'P', 'V', 57);
unsigned gABZYX_v107_0069a314 = MakeId("ATTRIB_HasEffectMedusa_Stare", 'A', 'P', 'V', 58);
unsigned gAK_v107_0069a560 = MakeId("ATTRIB_HasEffectMedusa_Slow", 'A', 'P', 'V', 59);
unsigned gW_v107_0069a274 = MakeId("ATTRIB_HasEffectRatmanPlague", 'A', 'P', 'V', 60);
unsigned gAAFV_v107_0069a398 = MakeId("ATTRIB_StruckByChainLightning", 'A', 'P', 'V', 61);
#endif
#if VERSION >= V1_0_0_26
unsigned gJMJK_v26_0067e484 = MakeId("ATTRIB_HasEffectAnimateBones", 'A', 'P', 'V', '>');
unsigned gFBOY_v26_0067e3e0 = MakeId("ATTRIB_IsFrozen", 'A', 'P', 'V', '?');
#endif
unsigned gKXY_00654604 = MakeId("ATTRIB_Message_Text", 'A', 'P', 'M', 0);
unsigned gAAA_006546cc = MakeId("ATTRIB_Message_Text_Replace_Int", 'A', 'P', 'M', 32);
unsigned gSZY_00654758 = MakeId("ATTRIB_Message_Text_Replace_Str", 'A', 'P', 'M', 64);
unsigned gACX_006545d0 = MakeId("ATTRIB_HP", 'A', 'P', 'U', 0);
unsigned gAAA_006546dc = MakeId("ATTRIB_MaxHP", 'A', 'P', 'U', 1);
unsigned gGYY_006545dc = MakeId("ATTRIB_Gold", 'A', 'P', 'U', 2);
unsigned gAGY_00654594 = MakeId("ATTRIB_SightRange", 'A', 'P', 'U', 3);
unsigned gAD_006545fc = MakeId("ATTRIB_NameGenTable", 'A', 'P', 'U', 4);
unsigned gKZY_00654744 = MakeId("ATTRIB_DialogID", 'A', 'P', 'U', 5);
unsigned gSWW_00654610 = MakeId("ATTRIB_OriginalType", 'A', 'P', 'U', 6);
unsigned gDZW_006546ec = MakeId("ATTRIB_HasEffectAntiMagic", 'A', 'P', 'U', 7);
unsigned gYW_006545f4 = MakeId("ATTRIB_CloneParentID", 'A', 'P', 'U', 8);
unsigned gARX_00654698 = MakeId("ATTRIB_NotFlaggable", 'A', 'P', 'U', 9);
unsigned gABX_006547f0 = MakeId("ATTRIB_NotSpellTarget", 'A', 'P', 'U', 10);
unsigned gNXW_006545ac = MakeId("ATTRIB_StartedWithThisUnit", 'A', 'P', 'U', 11);
unsigned gTYZ_00654648 = MakeId("ATTRIB_WhichClone", 'A', 'P', 'U', 12);
unsigned gVW_006545a8 = MakeId("ATTRIB_NumClones", 'A', 'P', 'U', 13);
unsigned gB_006547f4 = MakeId("ATTRIB_InhibitSelectionSound", 'A', 'P', 'U', 14);
unsigned gAIX_00654694 = MakeId("ATTRIB_Lair_Type1", 'L', 'U', 'C', 0);
unsigned gSXX_0065470c = MakeId("ATTRIB_Lair_Percent1", 'L', 'U', 'C', 1);
unsigned gMW_006546a0 = MakeId("ATTRIB_Lair_Type2", 'L', 'U', 'C', 2);
unsigned gMXZ_00654708 = MakeId("ATTRIB_Lair_Percent2", 'L', 'U', 'C', 3);
unsigned gAGW_0065469c = MakeId("ATTRIB_Lair_Type3", 'L', 'U', 'C', 4);
unsigned gTY_00654704 = MakeId("ATTRIB_Lair_Percent3", 'L', 'U', 'C', 5);
unsigned gDY_006546a8 = MakeId("ATTRIB_Lair_Type4", 'L', 'U', 'C', 6);
unsigned gYXY_00654700 = MakeId("ATTRIB_Lair_Percent4", 'L', 'U', 'C', 7);
unsigned gOWX_00654640 = MakeId("ATTRIB_Lair_BaseSpawnRate", 'L', 'U', 'C', 8);
unsigned gR_00654574 = MakeId("ATTRIB_Lair_Dispersion", 'L', 'U', 'C', 9);
unsigned gAVV_006546ac = MakeId("ATTRIB_Lair_History_Mod", 'L', 'U', 'C', 10);
unsigned gGXZ_006545c4 = MakeId("ATTRIB_TotalGold", 'A', 'P', 'P', 0);
#if VERSION >= V1_0_0_26
unsigned gEZ_v26_0067e524 = MakeId("ATTRIB_ShareVisibility", 'A', 'P', 'P', 1);
#endif
#if EXPANSION
unsigned gZWX_v107_0069a25c = MakeId("ATTRIB_SpecialMonster", 'A', 'P', 'P', 2);
unsigned gGZWY_v107_0069a42c = MakeId("ATTRIB_SpecialMonsterDuration", 'A', 'P', 'P', 3);
unsigned gRXZX_v107_0069a518 = MakeId("ATTRIB_SpecialMonsterStart", 'A', 'P', 'P', 4);
#endif
unsigned gTY_00654718 = MakeId("ATTRIB_SC_CHILD_CREATED", 'X', 'S', 'C', 0);
unsigned gAA_00654788 = MakeId("ATTRIB_SC_CHILD_DESTROYED", 'X', 'S', 'C', 1);
unsigned gPX_00654570 = MakeId("ATTRIB_SC_BLDG_TYPES_CHANGED", 'X', 'S', 'C', 2);
unsigned gKX_00654550 = MakeId("ATTRIB_SC_BECAME_GRAVESTONE", 'X', 'S', 'C', 3);
unsigned gAAL_006545bc = MakeId("ATTRIB_SC_UNITTYPE_CHANGED", 'X', 'S', 'C', 4);
unsigned gAAM_00654560 = MakeId("ATTRIB_SC_UNIT_ENTERED", 'X', 'S', 'C', 5);
unsigned gZZX_00654720 = MakeId("ATTRIB_SC_UNIT_EXITED", 'X', 'S', 'C', 6);
unsigned gBZ_00654590 = MakeId("ATTRIB_SC_UNIT_DELETED", 'X', 'S', 'C', 7);
unsigned gRWW_006546f0 = MakeId("ATTRIB_SC_UNIT_CREATED", 'X', 'S', 'C', 8);
unsigned gT_006547e8 = MakeId("ATTRIB_SC_FRAME_TICK", 'X', 'S', 'C', 9);
unsigned gRWX_00654724 = MakeId("ATTRIB_SC_ITEM_LOST", 'X', 'S', 'C', 10);
unsigned gDY_00654748 = MakeId("ATTRIB_SC_HERO_COUNT_CHANGED", 'X', 'S', 'C', 11);
unsigned gOZ_0065475c = MakeId("ATTRIB_SC_COMPLETED_CAMP_MOVE", 'X', 'S', 'C', 12);
unsigned gRZX_00654620 = MakeId("ATTRIB_SC_NAME_CHANGED", 'X', 'S', 'C', 13);
#if EXPANSION
unsigned gQYZ_v107_0069a294 = MakeId("ATTRIB_SC_MONSTER_SLAIN", 'X', 'S', 'C', 14);
#endif
#if VERSION >= V1_0_0_26
unsigned gAPX_00654750 = MakeId("INVENTORY_ITEM_SPECIFIER", 'I', 'N', 'V', 0);
#endif
unsigned gEY_00654774 = MakeId("WizardID", 'A', 'B', 'Y', 0);
unsigned gYXY_0065468c = MakeId("AgrelaID", 'A', 'B', 'O', 0);
unsigned gHXW_006546d4 = MakeId("DuarosID", 'A', 'B', 'P', 0);
unsigned gAGY_00654600 = MakeId("FervusID", 'A', 'B', 'Q', 0);
unsigned gRW_006547c4 = MakeId("KryptaID", 'A', 'B', 'T', 0);
unsigned gANX_00654798 = MakeId("LunordID", 'A', 'B', 'U', 0);
unsigned gQZY_006547d4 = MakeId("HeliaID", 'A', 'B', 'R', 0);
#if EXPANSION
unsigned gWZY_v107_0069a358 = MakeId("ATTRIB_ResearchBazaar_Item_One", 'A', 'R', 'B', 0);
unsigned gAQZ_v107_0069a2d8 = MakeId("ATTRIB_ResearchBazaar_Item_Two", 'A', 'R', 'B', 1);
unsigned gALZ_v107_0069a268 = MakeId("ATTRIB_ResearchBazaar_Item_Three", 'A', 'B', 'B', 2);
unsigned gAVYZ_v107_0069a4d8 = MakeId("ATTRIB_ResearchBazaar_Item_Four", 'A', 'B', 'B', 3);
unsigned gAM_v107_0069a2cc = MakeId("ATTRIB_ResearchBazaar_Item_Five", 'A', 'B', 'B', 4);
unsigned gRZW_v107_0069a290 = MakeId("ATTRIB_ResearchBazaar_Item_Six", 'A', 'B', 'B', 5);
unsigned gACY_v107_0069a470 = MakeId("ATTRIB_ResearchBazaar_Level_One", 'A', 'R', 'B', 10);
unsigned gVZZ_v107_0069a340 = MakeId("ATTRIB_ResearchBazaar_Level_Two", 'A', 'R', 'B', 11);
unsigned gAK_v107_0069a564 = MakeId("ATTRIB_ResearchBazaar_Level_Three", 'A', 'R', 'B', 12);
unsigned gNWWY_v107_0069a3a4 = MakeId("ATTRIB_Zoo_Legal_Target", 'A', 'Z', '0', 0);
unsigned gOW_v107_0069a4ac = MakeId("ATTRIB_SorcerersAbodeSpellStartTime", 'A', 'S', 'S', 0);
unsigned gDXW_v107_0069a310 = MakeId("ATTRIB_SorcerersAbodeSpellDuration", 'A', 'S', 'P', 0);
unsigned gAKX_v107_0069a584 = MakeId("ATTRIB_EmbassyRecruitCost", 'A', 'E', 'M', 1);
unsigned gEWYZ_v107_0069a378 = MakeId("ATTRIB_EmbassyTimerProgress", 'A', 'E', 'M', 2);
unsigned gHW_v107_0069a2f4 = MakeId("ATTRIB_EmbassyTimerDuration", 'A', 'E', 'M', 3);
unsigned gZX_v107_0069a24c = MakeId("ATTRIB_EmbassyActiveFlag", 'A', 'E', 'M', 4);
unsigned gAFWY_v107_0069a47c = MakeId("ATTRIB_EmbassyHasSlot", 'A', 'E', 'M', 5);
#endif
#if VERSION < V1_0_0_26
unsigned gAPX_00654750 = MakeId("INVENTORY_ITEM_SPECIFIER", 'I', 'N', 'V', 0);
#endif
#if VERSION < V1_0_0_26
unsigned gAUZ_0065482c;
#endif
#if VERSION > 8
unsigned FUN_v1522_00678c20(const char *name);
unsigned g_v1522_007dfb98 = FUN_v1522_00678c20("ATTRIB_CanDropItem");
#endif

#if VERSION > 8 && PROGRAM_OF_9 != 2
// The only code of this object, behind the initializers (LIKELY: its place in the link, between obj018 and obj020, holds nothing else).

// Five of these are in later files too, by the names here; this is the first object with a copy (their class here: only what the function needs).
struct Fixed_004e3cf9 { unsigned m; unsigned Raw() const; };
// AT v1522 0x0042bb00 ?Raw@Fixed_004e3cf9@@QBEIXZ
inline unsigned Fixed_004e3cf9::Raw() const
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0042bb10 {
    int * f();
    char pad0[0x54];
    int m;
};

// FUNCTION v1522 0x0042bb10
int * Small_v1522_0042bb10::f()
{
    return &m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0042bb20 {
    Small_v1522_0042bb20(int a, int b, int c);
    int m_00;
    int m_04;
    int m_08;
    bool m_0c;
};

// FUNCTION v1522 0x0042bb20
Small_v1522_0042bb20::Small_v1522_0042bb20(int a, int b, int c) : m_00(a), m_04(b), m_08(c), m_0c(true)
{
}

// (which class's copies stand here and at 0042bba0 is NOT KNOWN; by these names the later files that need one have a place: FITTED)
class Class_0052ce90;
class Class_0052d710;
template <class T> struct Counted { T *m; T *operator->() const; };
// AT v1522 0x0042bb40 ??C?$Counted@VClass_0052d710@@@@QBEPAVClass_0052d710@@XZ
template <> inline Class_0052d710 *Counted<Class_0052d710>::operator->() const
{
    return m;
}

// (a wait: when it began and how long it lasts; nothing calls these three, their names are ours; the clock is timeGetTime's last answer: LIKELY)
extern int gG_006fa894;
struct Wait_v1522 {
    void Start(unsigned ms);
    bool Over() const;
    void Set0c(bool on);
    int m_00;
    unsigned m_04, m_08;
    bool m_0c;
};

// FUNCTION v1522 0x0042bb50
void Wait_v1522::Start(unsigned ms)
{
    m_04 = gG_006fa894;
    m_08 = ms;
}

// FUNCTION v1522 0x0042bb70
bool Wait_v1522::Over() const
{
    return gG_006fa894 - m_04 >= m_08;
}

// FUNCTION v1522 0x0042bb80
void Wait_v1522::Set0c(bool on)
{
    m_0c = on;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0042bb90 {
    int * f();
    char pad0[0x168];
    int m;
};

// FUNCTION v1522 0x0042bb90
int * Small_v1522_0042bb90::f()
{
    return &m;
}

// AT v1522 0x0042bba0 ??C?$Counted@VClass_0052ce90@@@@QBEPAVClass_0052ce90@@XZ
template <> inline Class_0052ce90 *Counted<Class_0052ce90>::operator->() const
{
    return m;
}

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0042bbb0 {
    int * f();
    char pad0[0x8];
    int m;
};

// FUNCTION v1522 0x0042bbb0
int * Small_v1522_0042bbb0::f()
{
    return &m;
}

struct Level_0053b210;
struct GameDescData { char m_00[0x18]; Level_0053b210 *m_18; Level_0053b210 *const &Info() const; };
// AT v1522 0x0042bbc0 ?Info@GameDescData@@QBEABQAULevel_0053b210@@XZ
inline Level_0053b210 *const &GameDescData::Info() const
{
    return m_18;
}

// Another of the names of later files; the circle with the one above it is FITTED: it gives the copies and keeps the order.
class Class_00415740 { public: char m_00[0x2c]; int m_2c; int Current(); };

// (nothing calls it; whose it is: NOT KNOWN)
struct Small_v1522_0042bbd0 {
    int * f();
    char pad0[0x1c];
    int m;
};

// FUNCTION v1522 0x0042bbd0
int * Small_v1522_0042bbd0::f()
{
    if (0) {                        // FITTED: gives the five copies
        ((Fixed_004e3cf9 *)0)->Raw();
        ((Counted<Class_0052d710> *)0)->operator->();
        ((Counted<Class_0052ce90> *)0)->operator->();
        ((GameDescData *)0)->Info();
        ((Class_00415740 *)0)->Current();
    }
    return &m;
}

// AT v1522 0x0042bbe0 ?Current@Class_00415740@@QAEHXZ
inline int Class_00415740::Current()
{
    if (0) ((Small_v1522_0042bbd0 *)0)->f();
    return m_2c;
}
#endif
// RGSeditor's copies of angle.h's numbers and of <new>'s text pointer, which nothing refers to: read, by the order of the objects
// AT v902 0x005d829c _kRadiansPerDegree
// AT v902 0x006151dc __bad_alloc_Message
