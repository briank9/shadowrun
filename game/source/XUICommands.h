// The orders of the menus. A menu puts them into a queue, and the application or the menus carry them out later, in another thread's time.
// The class names are those of the exe, all other names are ours.
#pragma once

#include "GameMemory.h"
#include "PCNetworkManager.h"
#include "ControllerProfile.h"
#include "GamePreferences.h"
#include "GameSession.h"
#include "KeyPair.h"
#include "LocalUser.h"
#include "MatchType.h"
#include "NetworkAddress.h"
#include "SharedWString.h"

#include <deque>

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* section);

extern void* g_uiHeap;                                                 // 0x011e18b8  the name says who uses it so far

namespace sr
{
class XUICommand
{
public:
    // What to do. The same class of command can stand for several things.
    enum Kind
    {
        kTakeProfile, kChooseTeam, kSetNumBots, kUseFlagOfMatch, kDoMatchStep, kJoinServer, kChooseMap, kChooseMapOfOtherList, kChooseRace,
        kSetBotSkill, kSetBotRace, kShowMessageBox, kSetExcludedMaps, kSaveControls, kStartQuickMatch, kStopQuickMatch, kSetMatchSizes,
        kShowGamerCard, kReviewPlayer, kShowGuide, kSaveSound, kSaveVideo, kReloadVideo, kStopReadiness, kOpenSettings, kClearRace,
        kOpenBugReport, kUnknown1B, kShowAlert, kStartFriendSearch, kStopFriendSearch, kEnterMenus, kSelectUser, kShowOtherGamerCard,
        kVoteAgainst, kAnswerVote, kResetVideo, kOpenStatistics, kOpenPauseMenu, kOpenNullScreen, kSetUnknown28, kSavePrivateMatch
    };

    XUICommand(int kind, Netlib::LocalUserIndex user) : m_user(Netlib::LocalUserIndex::kNobody)
    {
        m_kind = kind;
        m_user = user;
    }
    virtual void Execute() = 0;
    // INLINE: 0073b620 ??1XUICommand@sr@@UAE@XZ
    virtual ~XUICommand() {}

    int                    m_kind;                                     // +0x04
    Netlib::LocalUserIndex m_user;                                     // +0x08  who gave the order
};

class XUISingleIntCommand : public XUICommand
{
public:
    // INLINE: 0073c410 ??0XUISingleIntCommand@sr@@QAE@HHULocalUserIndex@Netlib@@@Z
    XUISingleIntCommand(int kind, int value, Netlib::LocalUserIndex user) : XUICommand(kind, user) { m_value = value; }
    // INLINE: 0073c440 ??1XUISingleIntCommand@sr@@UAE@XZ
    // INLINE: 0073c450 ??_GXUISingleIntCommand@sr@@UAEPAXI@Z
    virtual void Execute();                                            // 0x0073cba0

    int m_value;                                                       // +0x0c
};

class XUISingleBoolCommand : public XUICommand
{
public:
    // INLINE: 0073c480 ??0XUISingleBoolCommand@sr@@QAE@H_NULocalUserIndex@Netlib@@@Z
    XUISingleBoolCommand(int kind, bool value, Netlib::LocalUserIndex user) : XUICommand(kind, user) { m_value = value; }
    // INLINE: 0073c4b0 ??1XUISingleBoolCommand@sr@@UAE@XZ
    // INLINE: 0073c4c0 ??_GXUISingleBoolCommand@sr@@UAEPAXI@Z
    virtual void Execute();                                            // 0x0073c070

    bool m_value;                                                      // +0x0c
};

class XUIDoubleIntCommand : public XUICommand
{
public:
    // The first value of a kDoMatchStep.
    enum MatchStep
    {
        kStartMatch = 1, kHostQuickMatch, kStartCountdown, kLeaveMatchAndParty, kLeavePartyAsGuest, kRefreshAuthority, kLeaveParty,
        kKickFromParty, kSetPartyFlag, kPromoteToLeader, kLeaveMatch, kStopCountdown, kMoveHost
    };

    // INLINE: 0073c4f0 ??0XUIDoubleIntCommand@sr@@QAE@HHHULocalUserIndex@Netlib@@@Z
    XUIDoubleIntCommand(int kind, int first, int second, Netlib::LocalUserIndex user) : XUICommand(kind, user)
    {
        m_first = first;
        m_second = second;
    }
    // INLINE: 0073c520 ??1XUIDoubleIntCommand@sr@@UAE@XZ
    // INLINE: 0073c530 ??_GXUIDoubleIntCommand@sr@@UAEPAXI@Z
    virtual void Execute();                                            // 0x0073d2e0

    int m_first;                                                       // +0x0c
    int m_second;                                                      // +0x10
};

// Carries a page of settings.
class XUISingleVoidPointerCommand : public XUICommand
{
public:
    // INLINE: 0073c560 ??0XUISingleVoidPointerCommand@sr@@QAE@HPBXIULocalUserIndex@Netlib@@@Z
    XUISingleVoidPointerCommand(int kind, const void* data, unsigned size, Netlib::LocalUserIndex user) : XUICommand(kind, user)
    {
        m_data = operator new(size);
        memcpy(m_data, data, size);
    }
    // INLINE: 0073c620 ??1XUISingleVoidPointerCommand@sr@@UAE@XZ
    // INLINE: 0073c640 ??_GXUISingleVoidPointerCommand@sr@@UAEPAXI@Z
    virtual ~XUISingleVoidPointerCommand() { operator delete(m_data); }
    virtual void Execute();                                            // 0x0073d8f0

    void* m_data;                                                      // +0x0c  a copy of its own
};

// The pages of settings. Those that belong to a player have a value for each of the four players.
struct ControlsPage
{
    enum { kNumUsers = Netlib::LocalUserIndex::kNumUsers };

    int                  m_unknown00;                                  // +0x000
    int                  m_stickUpDownInOtherView[kNumUsers];          // +0x004
    int                  m_stickUpDown[kNumUsers];                     // +0x014
    int                  m_stickLeftRight[kNumUsers];                  // +0x024
    int                  m_stickSensitivityX[kNumUsers];               // +0x034
    int                  m_stickSensitivityY[kNumUsers];               // +0x044
    int                  m_mouseSensitivityX[kNumUsers];               // +0x054
    int                  m_mouseSensitivityY[kNumUsers];               // +0x064
    int                  m_mouseUpDownInOtherView[kNumUsers];          // +0x074
    int                  m_mouseUpDown[kNumUsers];                     // +0x084
    int                  m_mouseLeftRight[kNumUsers];                  // +0x094
    Array<ButtonCommand> m_controllerButtons[kNumUsers];               // +0x0a4
    Array<ButtonCommand> m_keyboardButtons[kNumUsers];                 // +0x0c4
    int                  m_stickLayout[kNumUsers];                     // +0x0e4
    int                  m_buttonLayout[kNumUsers];                    // +0x0f4
    bool                 m_usesMouse[kNumUsers];                       // +0x104
    bool                 m_smoothsMouse[kNumUsers];                    // +0x108
    bool                 m_usesVibration[kNumUsers];                   // +0x10c
    bool                 m_togglesCrouch[kNumUsers];                   // +0x110
};

struct SoundPage
{
    enum { kNumUsers = Netlib::LocalUserIndex::kNumUsers };

    int m_unknown00;                                                   // +0x00
    int m_effects[kNumUsers];                                          // +0x04
    int m_music[kNumUsers];                                            // +0x14
    int m_announcer[kNumUsers];                                        // +0x24
    int m_situation[kNumUsers];                                        // +0x34
    int m_combat[kNumUsers];                                           // +0x44
};

struct VideoPage
{
    int      m_unknown00;                                              // +0x00
    float    m_gamma;                                                  // +0x04
    unsigned m_width;                                                  // +0x08
    unsigned m_height;                                                 // +0x0c
    bool     m_isFullScreen;                                           // +0x10
    int      m_unknown14;                                              // +0x14
    bool     m_hasDetailedModels;                                      // +0x18
    bool     m_hasLargeTextures;                                       // +0x19
    bool     m_hasGoodShaders;                                         // +0x1a
    bool     m_hasShadows;                                             // +0x1b
    bool     m_waitsForScreen;                                         // +0x1c
    int      m_numSamples;                                             // +0x20
    int      m_unknown24;                                              // +0x24  goes to SetUnknown28
};

struct PrivateMatchPage
{
    int  m_unknown00;                                                  // +0x00
    int  m_size;                                                       // +0x04
    bool m_hasHandicap;                                                // +0x08
    bool m_unknown09;                                                  // +0x09
    bool m_usesMatchPreferences;                                       // +0x0a
};

class XUIJoinServerCommand : public XUICommand
{
public:
    // By the number of a session.
    XUIJoinServerCommand(const Netlib::SessionKind& sessionKind, const Netlib::KeyPart<8>& session); // 0x0073c680
    // By everything that is known about it.
    XUIJoinServerCommand(const Netlib::SessionKind& sessionKind, const Netlib::MatchType& matchType, const Netlib::NetworkTrunkPortAddress& address,
        const Netlib::KeyPair& keys, bool unknown);                    // 0x0073c730
    // INLINE: 0073c720 ??1XUIJoinServerCommand@sr@@UAE@XZ
    // INLINE: 0073c820 ??_GXUIJoinServerCommand@sr@@UAEPAXI@Z
    virtual void Execute();                                            // 0x0073bfd0

    Netlib::SessionKind             m_sessionKind;                     // +0x00c
    Netlib::KeyPart<8>              m_session;                         // +0x010
    Netlib::MatchType               m_matchType;                       // +0x01c
    Netlib::NetworkTrunkPortAddress m_address;                         // +0x020
    Netlib::KeyPair                 m_keys;                            // +0x0d8
    bool                            m_unknown138;                      // +0x138
};

class XUISetPlayerExcludedMapsCommand : public XUICommand
{
public:
    // INLINE: 0073c850 ??0XUISetPlayerExcludedMapsCommand@sr@@QAE@ULocalUserIndex@Netlib@@ABUMapPreferences@PCNetwork@@@Z
    XUISetPlayerExcludedMapsCommand(Netlib::LocalUserIndex player, const PCNetwork::MapPreferences& maps)
        : XUICommand(kSetExcludedMaps, Netlib::LocalUserIndex::kNobody)
    {
        m_player = player;
        m_maps = maps;
    }
    // INLINE: 0073c890 ??1XUISetPlayerExcludedMapsCommand@sr@@UAE@XZ
    // INLINE: 0073c8a0 ??_GXUISetPlayerExcludedMapsCommand@sr@@UAEPAXI@Z
    virtual void Execute();                                            // 0x0073e280

    Netlib::LocalUserIndex    m_player;                                // +0x0c
    PCNetwork::MapPreferences m_maps;                                  // +0x10
};

class XUISetPlayerMatchSizeCommand : public XUICommand
{
public:
    // INLINE: 0073c8d0 ??0XUISetPlayerMatchSizeCommand@sr@@QAE@ULocalUserIndex@Netlib@@ABUSizePreferences@PCNetwork@@@Z
    XUISetPlayerMatchSizeCommand(Netlib::LocalUserIndex player, const PCNetwork::SizePreferences& sizes)
        : XUICommand(kSetMatchSizes, Netlib::LocalUserIndex::kNobody)
    {
        m_player = player;
        m_sizes = sizes;
    }
    // INLINE: 0073c910 ??1XUISetPlayerMatchSizeCommand@sr@@UAE@XZ
    // INLINE: 0073c920 ??_GXUISetPlayerMatchSizeCommand@sr@@UAEPAXI@Z
    virtual void Execute();                                            // 0x0073e380

    Netlib::LocalUserIndex     m_player;                               // +0x0c
    PCNetwork::SizePreferences m_sizes;                                // +0x10
};

// About another player: the screens of LIVE about him, and the votes to throw him out.
class XUIBladeCommand : public XUICommand
{
public:
    XUIBladeCommand(int kind, Netlib::LocalUserIndex user, const Netlib::UserIdentifier& other); // 0x0073c950
    // INLINE: 0073c9c0 ??1XUIBladeCommand@sr@@UAE@XZ
    // INLINE: 0073c9d0 ??_GXUIBladeCommand@sr@@UAEPAXI@Z
    virtual void Execute();                                            // 0x0073bdd0

    Netlib::UserIdentifier m_other;                                    // +0x10
};

class XUIMessageBoxCommand : public XUICommand
{
public:
    // With a text of the table, by its number. What the switches do is not known.
    // INLINE: 0073df90 ??0XUIMessageBoxCommand@sr@@QAE@H_N000@Z
    XUIMessageBoxCommand(int textNumber, bool unknown14, bool unknown20, bool unknown21, bool unknown22)
        : XUICommand(kShowMessageBox, Netlib::LocalUserIndex::kNobody), m_purpose(0)
    {
        m_textNumber = textNumber;
        m_unknown14 = unknown14;
        m_unknown20 = unknown20;
        m_unknown21 = unknown21;
        m_unknown22 = unknown22;
    }
    XUIMessageBoxCommand(const wchar_t* text, int unknown18, bool unknown14, bool unknown20, bool unknown21, bool unknown22); // 0x0073dfe0
    // The first number tells the screen that asks what the answer is for.
    XUIMessageBoxCommand(int purpose, const wchar_t* text, int unknown18, bool unknown14, bool unknown20, bool unknown21, bool unknown22); // 0x0073e080
    // INLINE: 0073e120 ??1XUIMessageBoxCommand@sr@@UAE@XZ
    // INLINE: 0073e5a0 ??_GXUIMessageBoxCommand@sr@@UAEPAXI@Z
    virtual void Execute();                                            // 0x0073dd30

    int           m_textNumber;                                        // +0x0c
    SharedWString m_text;                                              // +0x10  empty: use the number
    bool          m_unknown14;                                         // +0x14
    int           m_unknown18;                                         // +0x18
    int           m_purpose;                                           // +0x1c
    bool          m_unknown20;                                         // +0x20
    bool          m_unknown21;                                         // +0x21
    bool          m_unknown22;                                         // +0x22
};

class XUIAlertCommand : public XUICommand
{
public:
    enum { kUnknown37 = 0x37, kInvitationForOtherUser = 0x3a };

    XUIAlertCommand(int alertUser, int alert);                         // 0x0073e160
    XUIAlertCommand(int alertUser, int alert, int unknown);            // 0x0073e1f0
    XUIAlertCommand(int alertUser, int alert, int unknown, const SharedWString* text); // 0x00415260
    virtual void Execute();                                            // 0x0073c0b0

    int           m_alertUser;                                         // +0x0c
    int           m_alert;                                             // +0x10  its place in the table of the alerts
    SharedWString m_text;                                              // +0x14
    int           m_unknown18;                                         // +0x18
};

// A list of orders that several threads can use.
class CommandQueue
{
public:
    // The memory comes from the heap of the user interface and is given back to that of the game.
    static __forceinline void* operator new(unsigned size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_uiHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    // INLINE: 0073e980 ??0CommandQueue@sr@@QAE@XZ
    CommandQueue() { InitializeCriticalSection(m_lock); }
    ~CommandQueue();                                                   // 0x0073e660

    // Puts an order at the end. The queue deletes it later.
    // INLINE: 0073eb30 ?Add@CommandQueue@sr@@QAEXPAVXUICommand@2@@Z
    void Add(XUICommand* command)
    {
        EnterCriticalSection(m_lock);
        m_commands.push_back(command);
        LeaveCriticalSection(m_lock);
    }
    // Carries out all orders, also those that are added meanwhile.
    void Execute();                                                    // 0x0073e730

private:
    typedef std::deque<XUICommand*> List;

    int  m_lock[6];                                                    // +0x00  a critical section of Windows
    List m_commands;                                                   // +0x18
};

// The queue for the application, and the one for the menus.
extern CommandQueue* g_applicationCommands;                            // 0x01953f58
extern CommandQueue* g_menuCommands;                                   // 0x01953f5c

void CreateCommandQueues();                                            // 0x0073ea20
void DestroyCommandQueues();                                           // 0x0073eae0
void ExecuteApplicationCommands();                                     // 0x0073e960
void ExecuteMenuCommands();                                            // 0x0073e970

// Each of these makes an order and adds it to the right queue.
void PostMessageBox(int textNumber, bool unknown14, bool unknown20, bool unknown21, bool unknown22); // 0x0073eb60
void PostMessageBox(const wchar_t* text, int unknown18, bool unknown14, bool unknown20, bool unknown21, bool unknown22); // 0x0073ec10
void PostMessageBox(int purpose, const wchar_t* text, int unknown18, bool unknown14, bool unknown20, bool unknown21, bool unknown22); // 0x0073ece0
void PostCommand(int kind, bool value, Netlib::LocalUserIndex user);   // 0x0073edc0
void PostCommand(int kind, int value, Netlib::LocalUserIndex user);    // 0x0073ee50
void PostCommand(int kind, int first, int second, Netlib::LocalUserIndex user); // 0x0073ef20
void PostCommand(int kind, const void* data, unsigned size, Netlib::LocalUserIndex user); // 0x0073efb0
void PostJoinServer(const Netlib::SessionKind& sessionKind, const Netlib::KeyPart<8>& session); // 0x0073f080
void PostJoinServer(const Netlib::SessionKind& sessionKind, const Netlib::MatchType& matchType, const Netlib::NetworkTrunkPortAddress& address,
    const Netlib::KeyPair& keys, bool unknown);                        // 0x0073f100
void PostExcludedMaps(Netlib::LocalUserIndex player, const PCNetwork::MapPreferences& maps); // 0x0073f190
void PostMatchSizes(Netlib::LocalUserIndex player, const PCNetwork::SizePreferences& sizes); // 0x0073f230
void PostOpenSettings(Netlib::LocalUserIndex user);                    // 0x0073f2d0
void PostOpenNullScreen(Netlib::LocalUserIndex user);                  // 0x0073f360
void PostOpenStatistics(Netlib::LocalUserIndex user);                  // 0x0073f3f0
void PostOpenPauseMenu(Netlib::LocalUserIndex user);                   // 0x0073f480
void PostOpenBugReport(Netlib::LocalUserIndex user);                   // 0x0073f510
void PostUnknown1B(Netlib::LocalUserIndex user);                       // 0x0073f5a0
void PostAlert(int alertUser, int alert);                              // 0x0073f630
void PostAlert(int alertUser, int alert, int unknown);                 // 0x0073f6f0
void PostAlert(int alertUser, int alert, int unknown, const SharedWString* text); // 0x0073f7b0
// Of an XUIBladeCommand. Without a user it is the first one.
void PostAboutPlayer(int kind, Netlib::LocalUserIndex user, const Netlib::UserIdentifier& other); // 0x0073f880

// Made by the application for its callers in the menus.
void PostNumBots(int team, int numBots);                               // 0x007129a0
void PostBotRace(int team, int race);                                  // 0x007129c0
void PostBotSkill(int team, int skill);                                // 0x007129e0
}
