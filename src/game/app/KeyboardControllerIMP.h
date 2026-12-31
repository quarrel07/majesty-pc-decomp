// The classes of src/game/app/KeyboardControllerIMP.cpp.
#ifndef OBJ_004B1ED0_H
#define OBJ_004B1ED0_H
#include "common/version.h"

#if VERSION > V1_0_0_26
// (made up: its number of members is fitted to the place of the guard below, 004b0560)
class UnknownStatics_004b1ed0 { static int s_0, s_1, s_2; };
#endif

// The settings flags the creation functions check (set while the game's services are up).

// The menu manager (see SMenuManager.cpp); its object is 0x28 bytes.
class SMenuManager {
public:
    SMenuManager();
    virtual ~SMenuManager();
#if VERSION > 7
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#else
    char m_pad[0x24];
#endif
};

// The name generator (see NameGeneratorIMP.cpp); the constructors take the ids of its name part lists, then the seed.
class NameGeneratorIMP {
public:
    NameGeneratorIMP(unsigned id0, int seed);
    NameGeneratorIMP(unsigned id0, unsigned id1, int seed);
    NameGeneratorIMP(unsigned id0, unsigned id1, unsigned id2, int seed);
    NameGeneratorIMP(unsigned id0, unsigned id1, unsigned id2, unsigned id3, int seed);
    virtual ~NameGeneratorIMP();
    char m_pad[VERSION > 8 ? 0x3c : 0x34];
};

class KeyboardControllerIMP;

// The keys and their values (the class is src/game/view/KeyboardController.h's). The function below is FITTED: something in the
// precompiled part used this map, as its members stand behind the initializers; the class that holds it is in the .cpp, as the
// place of its deleting destructor shows.
class Value_0043f780;
typedef std::map<int, Value_0043f780 *> KeyMap;
inline void ClearKeys(KeyMap &m) { m.clear(); }

// The controllers the game creates by tag (each is declared in its own object file; here only the constructor and size).
class ChatController {
public:
    ChatController(int a);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class OptionMenuController {
public:
    OptionMenuController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class Option2MenuController {
public:
    Option2MenuController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class Option3MenuController {
public:
    Option3MenuController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class Option4MenuController {
public:
    Option4MenuController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class LoadGameController {
public:
    LoadGameController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class SaveGameController {
public:
    SaveGameController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class MainFrameController {
public:
    MainFrameController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class BuildingListController {
public:
    BuildingListController(int a, int b);
    char m_pad[VERSION > 8 ? 0x54 : 0x30];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class GuildMemberController {
public:
    GuildMemberController(int a, int b);
    char m_pad[VERSION > 8 ? 0x4c : 0x34];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class BuildingVisitorController {
public:
    BuildingVisitorController(int a, int b);
    char m_pad[VERSION > 8 ? 0x48 : 0x30];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class Top5Controller {
public:
    Top5Controller(int a, int b);
    char m_pad[VERSION > 8 ? 0x48 : 0x30];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class SummaryChartsController {
public:
    SummaryChartsController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class HeroController {
public:
    HeroController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class HeroAttribController {
public:
    HeroAttribController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class HelpController {
public:
    HelpController(int a, int b, int c);
    char m_pad[VERSION > 8 ? 0x34 : 0x24];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class HeroItemController {
public:
    HeroItemController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class TaxCollectorController {
public:
    TaxCollectorController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class KillConfirmController {
public:
    KillConfirmController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class PalaceController {
public:
    PalaceController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class WarGuildController {
public:
    WarGuildController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class WizardsTower_Controller {
public:
    WizardsTower_Controller(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class Reward1Controller {
public:
    Reward1Controller(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class Reward2Controller {
public:
    Reward2Controller(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class RewardFlagMemberController {
public:
    RewardFlagMemberController(int a, int b);
    char m_pad[VERSION > 8 ? 0x48 : 0x30];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class RoguesGuild_Controller {
public:
    RoguesGuild_Controller(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class TempleToKrolm_Controller {
public:
    TempleToKrolm_Controller(int a, int b);
    char m_pad[VERSION > 8 ? 0x34 : 0x24];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class RangersGuild_Controller {
public:
    RangersGuild_Controller(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class GenericMessageController {
public:
    GenericMessageController(int a);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class LibraryController {
public:
    LibraryController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class FairgroundController {
public:
    FairgroundController(int a, int b);
    char m_pad[VERSION > 8 ? 0x34 : 0x24];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class HeroSpellsController {
public:
    HeroSpellsController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class SpellsController {
public:
    SpellsController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class Base_GuildController {
public:
    Base_GuildController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class WizardsGuildController {
public:
    WizardsGuildController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class BlacksmithController {
public:
    BlacksmithController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class MarketplaceController {
public:
    MarketplaceController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class TradingPostController {
public:
    TradingPostController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class GuardhouseController {
public:
    GuardhouseController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class Base_BuildingController {
public:
    Base_BuildingController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class GamblingHallController {
public:
    GamblingHallController(int a, int b);
    char m_pad[VERSION > 8 ? 0x48 : 0x38];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class GraveyardController {
public:
    GraveyardController(int a, int b);
    char m_pad[VERSION > 8 ? 0x34 : 0x24];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class GraveyardListController {
public:
    GraveyardListController(int a, int b);
    char m_pad[VERSION > 8 ? 0x4c : 0x34];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class MonsterController {
public:
    MonsterController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class HenchmanController {
public:
    HenchmanController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class LairController {
public:
    LairController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class MessageDisplayController {
public:
    MessageDisplayController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class SignPostController {
public:
    SignPostController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class EventMessageController {
public:
    EventMessageController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class EndGameController {
public:
    EndGameController(int a, int b);
#if VERSION >= V1_0_0_26
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#else
    char m_pad[0x24];
#endif
#if VERSION > 7
    int m_v1512_more;
#endif
};

class EndSummaryController {
public:
    EndSummaryController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class CaravanController {
public:
    CaravanController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class SpellFastbookController {
public:
    SpellFastbookController(int a);
    char m_pad[0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class ResearchController {
public:
    ResearchController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class ResourceController {
public:
    ResourceController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class CoverController {
public:
    CoverController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class KingdomBuildingsController {
public:
    KingdomBuildingsController(int a, int b);
    char m_pad[VERSION > 8 ? 0x48 : 0x30];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class HenchmenListController {
public:
    HenchmenListController(int a, int b);
    char m_pad[VERSION > 8 ? 0x48 : 0x30];
#if VERSION > 7
    int m_v1512_20;
#endif
};

class QuitMenuController {
public:
    QuitMenuController(int a, int b);
    char m_pad[VERSION > 8 ? 0x30 : 0x20];
#if VERSION > 7
    int m_v1512_20;
#endif
};

// The object the creation functions hang on (an empty class kept in a static).
class Class_004b0560 {
public:
#if VERSION > 8
    Class_004b0560();
#else
    ~Class_004b0560() {}
#endif
    SMenuManager *FUN_004b05a0();
    KeyboardControllerIMP *FUN_004b0610();
    NameGeneratorIMP *FUN_004b0800(unsigned id0, int seed);
    NameGeneratorIMP *FUN_004b0880(unsigned id0, unsigned id1, int seed);
    NameGeneratorIMP *FUN_004b0900(unsigned id0, unsigned id1, unsigned id2, int seed);
    NameGeneratorIMP *FUN_004b0980(unsigned id0, unsigned id1, unsigned id2, unsigned id3, int seed);
    void *FUN_004b0a00(unsigned tag, int a, int b, int c);
};

#endif
