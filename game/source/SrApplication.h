// The application of Shadowrun: what the game does between its start and its end, whatever screen is open. The class name is that of the
// exe, the names of the functions and members are ours.
#pragma once

#include "Application.h"
#include "ConnectionQuality.h"
#include "GameSession.h"
#include "LocalUser.h"
#include "TeamIdentifier.h"
#include "SharedString.h"

namespace PCNetwork { class GameClient; class GameConnection; class GameUser; }
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* section);

namespace DirectX
{
class JoystickRepeatingSwitchBinding;
class JoystickSwitchBinding;
}

namespace sr
{
class FlyGhost;
class SrLiveAdvertisedGame;
class srPlayer;

// The curve with which the graphics card changes the brightness of all colors.
class GammaRamp
{
public:
    // INLINE: 0070c980 ??0GammaRamp@sr@@QAE@XZ
    GammaRamp() : m_unknown00(false), m_unknown01(true), m_unknown02(false), m_gamma(1.0f) {}
    void Set(float gamma);                                             // 0x007c2870
    // INLINE: 0070c9b0 ?GetGamma@GammaRamp@sr@@QBEMXZ
    float GetGamma() const { return m_gamma; }

private:
    bool  m_unknown00;                                                 // +0x00
    bool  m_unknown01;                                                 // +0x01
    bool  m_unknown02;                                                 // +0x02
    char  m_unknown03[0x201];                                          // +0x03
    float m_gamma;                                                     // +0x204
};

// Which cheats are on.
class Cheats
{
public:
    enum { kNumCheats = 19 };

    Cheats();                                                          // 0x007cce90
    ~Cheats() {}

private:
    Array<bool> m_isOn;                                                // +0x00
};

// The number of a state of the application.
struct ApplicationStateKind
{
    enum { kUnknown, kSafe, kShell, kMpShell, kLoading, kPlaying, kPostGame };

    ApplicationStateKind() : m_value(kUnknown) {}

    int m_value;
};

class srApplication : public Adept::Application
{
public:
    // The states of the program; the names are those of the log. Each one is filled in the file that holds its functions.
    static Adept::ApplicationState s_loadingState;                     // 0x01942ca0
    static Adept::ApplicationState s_playingState;                     // 0x01942ce0
    static Adept::ApplicationState s_postGameState;                    // 0x01942d20
    static Adept::ApplicationState s_safeState;                        // 0x01942d60
    static Adept::ApplicationState s_mpShellState;                     // 0x01942da0  the menus for matches with others
    static Adept::ApplicationState s_shellState;                       // 0x01942de0

    static void RegisterClass();                                       // 0x0070e650
    static void UnregisterClass();                                     // 0x0070ead0
    static void* Create(HandlePool pool);                              // 0x00711a20

    srApplication(ClassData* classData);
    virtual ~srApplication();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Startup(int unknown, Elemental::Camera** cameras);
    virtual void CreateTasks();
    virtual void RunState();
    virtual void CloseGame();
    virtual void PrepareForSave();
    virtual void FinishLoad();
    // 3 for the team stands for all three values.
    virtual void SetDifficulty(int level, const TeamId& team);
    virtual float GetFactor(int kind, const TeamId& team);
    virtual Adept::AdeptShellData* GetShellData();
    virtual void LoadGameType(const ResourceId& id);
    virtual int Vf2B();                                                // 0x007871a0  how many players the line of this machine can serve
    virtual bool Vf2C(unsigned short version, PCNetwork::PartyStatusResponseMessage* response); // 0x00787c40  the answer to a question about the match
    virtual void SetState();
    virtual void Vf2F();                                               // 0x007cd1a0
    virtual void Vf30();                                               // 0x00786c10
    virtual void Vf32();
    virtual void MustBeOverridden();                                   // 0x0070f0c0  draws a picture
    virtual int Vf34();

    ApplicationStateKind GetStateKind() const;
    bool IsServer() const { return m_isServer; }
    int GetLoadStage() const { return m_loadStage; }
    // INLINE: 0074bee0 ?IsLevelLoaded@srApplication@sr@@QBE_NXZ
    bool IsLevelLoaded() const { return m_loadStage >= 2; }
    // INLINE: 0074bec0 ?HasFlyGhost@srApplication@sr@@QBE_NXZ
    bool HasFlyGhost() const { return m_flyGhost ? true : false; }
    // Back to the camera of the player.
    // INLINE: 0074bed0 ?StopFlyGhost@srApplication@sr@@QAEXXZ
    void StopFlyGhost()
    {
        if (m_flyGhost)
            ToggleFlyGhost();
    }
    // INLINE: 007cd940 ?SetLoadStage@srApplication@sr@@QAEXH@Z
    void SetLoadStage(int stage) { m_loadStage = stage; }

    // The words behind the name of the program at its start.
    void ReadCommandLine(const char* line);
    void StartNewLog();                                                // 0x0070e4e0

    // Only players with the same version of the program and of the packages can meet.
    void ComputeVersion();

    // The packages of the game.
    void OpenCorePackages();
    void OpenGamePackage();
    void ClosePackages(bool all, bool withGame);
    void CloseLevelPackage();
    // The rules of the match that is over.
    void DeleteGameType();
    void CloseGamePackage();
    // INLINE: 0070d750 ?Unknown70D750@srApplication@sr@@QAEXXZ
    void Unknown70D750() {}

    // The graphics card and the window.
    int GetAreGraphicsReleased() const { return m_areGraphicsReleased; }
    void SignalLostDevice();
    void ReleaseGraphics();
    void RestoreGraphics(bool changesScreen, unsigned width, unsigned height, bool isFullScreen);
    void SetPicture(int x, int y, int width, int height, bool isFullScreen, bool unknown1, bool unknown2, bool always);
    bool CheckDevice();
    void ClearOnce();
    void SetGamma(float gamma);
    float GetGamma() const;

    void UpdateMovie();
    float GetDetail(double milliseconds);
    void MeasureFrameRate();
    void ToggleFlyGhost();
    // Switches the free camera on, unless there is one already.
    // INLINE: 00797890 ?NeedFlyGhost@srApplication@sr@@QAEXXZ
    void NeedFlyGhost()
    {
        if (m_flyGhost == 0)
            ToggleFlyGhost();
    }
    bool Unknown70C630();                                              // 0x0070c630  the camera flies on its own
    bool Unknown70C650();                                              // 0x0070c650

    void CreateMenuBindings();
    void UpdateMenus();                                                // 0x00712220
    void RenderMenus();                                                // 0x007127b0
    void UpdateAndRenderMenus();
    void DrawMenus();                                                  // 0x0070c730  the same as RenderMenus
    void ShowCursorForMenu(bool isMenuOpen, bool unknown);             // 0x00712180  without a menu the match gets the input again
    void OnLoadingEnd();                                               // 0x007121f0  the menus may go on

    // Begins a match with friends.
    bool StartPrivateMatch(bool begins, bool isLan, bool isLive, bool isAlone, bool unknown, bool isQuick); // 0x00710200

    // Both begin a match that a search has decided on: one that was found, or an own one.
    void JoinFoundGame(const Netlib::LocalUserIndex& user, SrLiveAdvertisedGame* game); // 0x00787a30
    void StartServer(const Netlib::LocalUserIndex& user);              // 0x00789040

    // The changes of the players of this machine go to the host of the match.
    void RequestTeam(const Netlib::UserIdentifier& user, int team);    // 0x0072cd80
    void RequestRace(const Netlib::UserIdentifier& user, const PCNetwork::RaceIdentifier& race); // 0x0072d650
    void RequestUnknownFlag(bool flag);                                // 0x00786a90  of the state of the match
    void JoinMatch(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& sessionKind, const Netlib::MatchType& matchType,
        const Netlib::NetworkTrunkPortAddress& address, const Netlib::KeyPair& keys, bool unknown); // 0x00786ec0
    void JoinMatch(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& sessionKind, const Netlib::KeyPart<8>& session); // 0x00787a70
    void HostMatch(const Netlib::LocalUserIndex& user, const Netlib::SessionKind& sessionKind, const Netlib::MatchType& matchType, bool unknown,
        Netlib::KeyPair keys);                                         // 0x00788c90
    void UpdateMaxPlayers();                                           // 0x00786fc0
    // The time before a match. A negative one stands for the usual time.
    void SetCountdown(bool isRunning, float time);                     // 0x007872f0
    void RefreshAuthority();                                           // 0x007873c0
    // Work of each picture for the session, in all states.
    void UpdateSession();                                              // 0x00787840
    void StopNetwork();                                                // 0x0072c6e0
    // The parts of a picture that several states share.
    // The next map of a public match, by the wishes of the players.
    Netlib::bintOf<unsigned __int64, unsigned __int64, 32> ChooseMap(); // 0x0074f540  a GameState::MapNumber
    void UpdateLobby();                                                // 0x0074fc00
    void SendUsers();                                                  // 0x0074d5d0
    void SendPartyUsers();                                             // 0x0074e2c0
    void UpdateNetworkStatistics(double time);                         // 0x0072d130
    // Whether the match has to slow down, because the connections are too slow.
    bool IsConnectionTooSlow();                                        // 0x0072cba0
    // Compares the speed of the clock with the one of the server; who cheats is thrown out.
    void CheckClockSpeed();                                            // 0x0072cde0
    // Of the match: for the friends of the players at LIVE. The name is a guess, like the meanings of the numbers.
    unsigned GetPresence();                                            // 0x0074c010
    void FinishUpdate();                                               // 0x0074ba70
    void DrawWithoutGame();                                            // 0x007cdbf0  when no match is running
    // The states: the functions of the menus for matches with others.
    void EnterMpShell(Adept::ApplicationState* last);
    bool LeaveMpShell(Adept::ApplicationState* next);
    void RunMpShell();                                                 // 0x00788200
    void DrawMpShell();                                                // 0x00786a50
    void EnterSafeState(Adept::ApplicationState* last);
    bool LeaveSafeState(Adept::ApplicationState* next);
    void RunSafeState();
    void DrawSafeState();
    void EnterPostGame(Adept::ApplicationState* last);
    bool LeavePostGame(Adept::ApplicationState* next);
    void RunPostGame();
    void DrawPostGame();
    void EnterLoading(Adept::ApplicationState* last);
    bool LeaveLoading(Adept::ApplicationState* next);
    void RunLoading();
    // The work of the loading state on another thread.
    void LoadLevel(const SharedString& level, const SharedString& chapter); // 0x007cef10
    void LoadMissionLighting();
    // Lets the next waiting player into the match.
    void AdmitWaitingPlayer();                                         // 0x0072dfe0
    // Ends the match; the players stay together when nobody disconnects.
    void CloseMatch(bool disconnects);                                 // 0x0074de10
    void EnterPlaying(Adept::ApplicationState* last);
    bool LeavePlaying(Adept::ApplicationState* next);
    void RunPlaying();
    void DrawPlaying();
    // The objects and the pictures of a match go on by one picture.
    void UpdateMatch(bool readsControls, bool movesCameras);              // 0x0074c950
    void EnterShell(Adept::ApplicationState* last);
    bool LeaveShell(Adept::ApplicationState* next);
    void RunShell();
    void DrawShell();
    // For the statistics of the next matches at LIVE.
    void SetRaceOfUsers(const PCNetwork::RaceIdentifier& race, bool onlyUnset); // 0x00710190

    // The messages of the game for the network.
    void RegisterNetworkMessages();                                    // 0x0072c710
    void UnregisterNetworkMessages();                                  // 0x0072c060
    void ClearNetworkStatistics();                                     // 0x0072c220
    // What the functions of the same names in NetworkHandlers.h do with the application.
    void OnGameJoined(PCNetwork::GameConnection* connection);          // 0x0072c4d0
    void OnGameClientAdded(PCNetwork::GameClient* client);             // 0x0072c9b0
    void OnGameClientRemoved(PCNetwork::GameClient* client);           // 0x0072c610
    void OnGameUserAdded(PCNetwork::GameUser* user);                   // 0x0072c200
    void OnGameUserRemoved(PCNetwork::GameUser* user);                 // 0x0072c680
    void ClearClientGameData(PCNetwork::GameClient* client);           // 0x0072c5e0
    srPlayer* JoinPlayer(const Netlib::UserIdentifier* user);          // 0x0072d680
    void AdmitPlayer(Netlib::UserIdentifier user);                     // 0x0072dec0
    void AdmitNextWaitingPlayer();                                     // 0x0072dfe0

    static Adept::ReceiverClassData* s_class;                                 // 0x01942c7c

    struct Chapter
    {
        char         m_unknown00[0xb0];                                // +0x00
        SharedString m_name;                                           // +0xb0
    };

    // A player of the match, for the lists of the menus.
    struct ListedPlayer
    {
        enum { kNoTeam = 0xff };

        ~ListedPlayer() {}

        SharedWString          m_name;                                 // +0x00
        Netlib::UserIdentifier m_user;                                 // +0x08
        unsigned char          m_team;                                 // +0x58
        unsigned char          m_race;                                 // +0x59  its place in the list of the game type
        ConnectionQuality      m_quality;                              // +0x5c
        bool                   m_isReady;                              // +0x60
        bool                   m_unknown61;                            // +0x61
    };

    struct ListedPlayers
    {
        ListedPlayers() : m_players(0), m_size(0) {}
        ~ListedPlayers() { delete[] m_players; }

        ListedPlayer* m_players;                                       // +0x00
        int           m_size;                                          // +0x04
    };

    ListedPlayer& GetListedPlayer(int i) { return m_listedPlayers.m_players[i]; }
    // INLINE: 0074a3a0 ?GetUnknown1B8@srApplication@sr@@QBEHXZ
    int GetUnknown1B8() const { return m_unknown1B8; }

    struct Lock
    {
        Lock() { InitializeCriticalSection(this); }
        ~Lock() { DeleteCriticalSection(this); }
        void Enter() { EnterCriticalSection(this); }
        void Leave() { LeaveCriticalSection(this); }

        int m_data[6];
    };

    // Two values that the updates of the world carry along.
    struct UpdateMarks
    {
        UpdateMarks() : m_unknown00(0), m_unknown01(2) {}

        char m_unknown00;                                              // +0x00
        char m_unknown01;                                              // +0x01
    };

    bool         m_unknownE8;                                          // +0xe8
    // Starts a match without the menus. Nobody of the known functions sets it.
    bool         m_startsMatch;                                        // +0xe9
    Netlib::LocalUserIndex m_unknownEC;                                // +0xec  for the match that starts at once
    bool         m_unknownF0;                                          // +0xf0
    SharedWString m_unknownF4;                                         // +0xf4
    bool         m_unknownF8;                                          // +0xf8
    int          m_unknownFC;                                          // +0xfc
    bool         m_unknown100;                                         // +0x100
    SharedWString m_unknown104;                                        // +0x104
    SharedWString m_unknown108;                                        // +0x108
    int          m_unknown10C;                                         // +0x10c
    bool         m_unknown110;                                         // +0x110
    SharedWString m_unknown114;                                        // +0x114
    SharedWString m_unknown118;                                        // +0x118
    bool         m_unknown11C;                                         // +0x11c  nobody can buy
    SharedWString m_unknown120;                                        // +0x120
    int          m_unknown124;                                         // +0x124
    // The account of a dedicated server.
    bool         m_hasServerLogin;                                     // +0x128  only the name
    bool         m_hasServerAccount;                                   // +0x129  with the password
    bool         m_deletesServerAccount;                               // +0x12a
    SharedWString m_serverName;                                        // +0x12c
    SharedWString m_serverPassword;                                    // +0x130

    int          m_unknown134;                                         // +0x134
    int          m_unknown138;                                         // +0x138
    int          m_unknown13C;                                         // +0x13c
    Chapter*     m_chapter;                                            // +0x140  of the training, 0 for none
    int          m_unknown144;                                         // +0x144
    // Packages.
    int          m_corePackage;                                        // +0x148
    int          m_languagePackage;                                    // +0x14c
    int          m_gamePackage;                                        // +0x150
    int          m_unknown154;                                         // +0x154
    int          m_unknown158;                                         // +0x158
    int          m_unknown15C;                                         // +0x15c
    int          m_levelPackage;                                       // +0x160
    int          m_unknown164;                                         // +0x164

    SharedWString m_productNumber;                                     // +0x168  zeros
    int          m_unknown16C;                                         // +0x16c
    Netlib::NetTime m_lastUserChange;                                  // +0x170  when SendUsers sent something
    int          m_matchLock[6];                                       // +0x178  a critical section of Windows
    int          m_numListedPlayers;                                   // +0x190
    ListedPlayers m_listedPlayers;                                     // +0x194  longer than the number of players
    float        m_unknown19C;                                         // +0x19c  seconds, counts down while this machine is the authority
    bool         m_unknown1A0;                                         // +0x1a0
    SharedWString m_machineName;                                       // +0x1a4
    SharedWString m_accountName;                                       // +0x1a8
    SharedWString m_unknown1AC;                                        // +0x1ac
    bool         m_unknown1B0;                                         // +0x1b0
    bool         m_unknown1B1;                                         // +0x1b1
    float        m_unknown1B4;                                         // +0x1b4
    int          m_unknown1B8;                                         // +0x1b8
    bool         m_isCountdownRunning;                                 // +0x1bc  for the menus
    float        m_countdown;                                          // +0x1c0  in seconds
    UpdateMarks  m_updateMarks;                                        // +0x1c4
    bool         m_haveUsersChanged;                                   // +0x1c6  for the menus
    bool         m_hasMatchChanged;                                    // +0x1c7
    bool         m_unknown1C8;                                         // +0x1c8
    Netlib::SessionKind m_sessionKind;                                 // +0x1cc
    bool         m_unknown1D0;                                         // +0x1d0
    bool         m_unknown1D1;                                         // +0x1d1  the characters of the AI may think
    float        m_movieTime;                                          // +0x1d4  a guess, always 30
    bool         m_unknown1D8;                                         // +0x1d8  a movie is shown
    bool         m_isMovieSkipped;                                     // +0x1d9
    bool         m_limitsPlayers;                                      // +0x1da  to those that the line can serve
    double       m_unknown1E0;                                         // +0x1e0
    bool         m_isServer;                                           // +0x1e8  asked for on the command line, or chosen in the menus
    bool         m_unknown1E9;                                         // +0x1e9
    int          m_unknown1EC;                                         // +0x1ec
    bool         m_unknown1F0;                                         // +0x1f0
    bool         m_unknown1F1;                                         // +0x1f1
    bool         m_unknown1F2;                                         // +0x1f2
    float        m_unknown1F4;                                         // +0x1f4
    Lock         m_shellDataLock;                                      // +0x1f8
    int          m_unknown210;                                         // +0x210
    int          m_unknown214;                                         // +0x214
    float        m_fieldOfView;                                        // +0x218
    bool         m_isWidescreen;                                       // +0x21c
    int          m_unknown220;                                         // +0x220
    bool         m_unknown224;                                         // +0x224
    int          m_numClears;                                          // +0x228  see ClearOnce
    // The thread of the loading window (0x004083d0) changes it through SetPicture, while the game thread asks in CheckDevice.
    volatile int m_areGraphicsReleased;                                // +0x22c
    FlyGhost*    m_flyGhost;                                           // +0x230  the free camera
    int          m_unknown234;                                         // +0x234
    // The loading of a level: 0 not begun, 1 under way, 2 done. volatile: the thread that loads sets it to 2 (LoadLevelObjects, 0x007cebb0)
    // while the game thread asks for it (LeaveLoading, 0x007cd9f0).
    volatile int m_loadStage;                                          // +0x238
    SharedString m_mapName;                                            // +0x23c
    SharedString m_unknown240;                                         // +0x240
    bool         m_unknown244;                                         // +0x244
    double       m_unknown248;                                         // +0x248
    bool         m_unknown250;                                         // +0x250
    double       m_unknown258;                                         // +0x258
    float        m_unknown260;                                         // +0x260
    double       m_unknown268;                                         // +0x268
    int          m_frameRate;                                          // +0x270
    double       m_frameTime;                                          // +0x278  in milliseconds
    char         m_unknown280[0x11];                                   // +0x280
    bool         m_unknown291;                                         // +0x291  set while a match runs on a machine that is the server
    char         m_unknown292[0x32];                                   // +0x292
    bool         m_hasFrameRateDropped;                                // +0x2c4
    float        m_frameRateDrop;                                      // +0x2c8  that counts as a drop, 0 for none
    int          m_lastFrameRate;                                      // +0x2cc
    float        m_frameRateWarning;                                   // +0x2d0  seconds that it still stands
    GammaRamp    m_gammaRamp;                                          // +0x2d4
    float        m_unknown4DC;                                         // +0x4dc
    float        m_unknown4E0;                                         // +0x4e0
    int          m_unknown4E4;                                         // +0x4e4
    Cheats       m_cheats;                                             // +0x4e8

    // The controllers in the menus.
    DirectX::JoystickRepeatingSwitchBinding* m_leftStickUp[4];         // +0x4f0
    DirectX::JoystickRepeatingSwitchBinding* m_leftStickDown[4];
    DirectX::JoystickRepeatingSwitchBinding* m_leftStickLeft[4];
    DirectX::JoystickRepeatingSwitchBinding* m_leftStickRight[4];
    DirectX::JoystickRepeatingSwitchBinding* m_rightStickUp[4];
    DirectX::JoystickRepeatingSwitchBinding* m_rightStickDown[4];
    DirectX::JoystickRepeatingSwitchBinding* m_rightStickLeft[4];
    DirectX::JoystickRepeatingSwitchBinding* m_rightStickRight[4];
    DirectX::JoystickRepeatingSwitchBinding* m_padUp[4];
    DirectX::JoystickRepeatingSwitchBinding* m_padDown[4];
    DirectX::JoystickRepeatingSwitchBinding* m_padLeft[4];
    DirectX::JoystickRepeatingSwitchBinding* m_padRight[4];
    DirectX::JoystickSwitchBinding* m_aButton[4];
    DirectX::JoystickSwitchBinding* m_bButton[4];
    DirectX::JoystickSwitchBinding* m_xButton[4];
    DirectX::JoystickSwitchBinding* m_yButton[4];
    DirectX::JoystickSwitchBinding* m_backButton[4];
    DirectX::JoystickSwitchBinding* m_startButton[4];
    DirectX::JoystickSwitchBinding* m_leftShoulder[4];
    DirectX::JoystickSwitchBinding* m_rightShoulder[4];
    DirectX::JoystickSwitchBinding* m_leftTrigger[4];
    DirectX::JoystickSwitchBinding* m_rightTrigger[4];
    bool         m_unknown650;                                         // +0x650  the statistics are on top
    bool         m_unknown651;                                         // +0x651
    bool         m_unknown652;                                         // +0x652
};

// Begins a match with friends.
void StartPrivateMatch(Netlib::SessionKind kind, bool begins, bool unknown, bool isQuick, bool isAlone); // 0x00713e40

inline srApplication* GetApplication() { return (srApplication*)g_application; }
}
