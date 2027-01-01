// The screens in which the players of a match gather: the lobbies, the choice of the race, and the party.
// The names of the classes are those of the exe (type information), the names of the functions and members are ours.
#pragma once

#include "MenuControls.h"
#include "MenuData.h"
#include "MenuScene.h"

// The base of the two lists of players of the lobby.
class CTeamListBase : public CXUIMultiColDisplayList
{
public:
    // Hands each message on to its function.
    // INLINE: 00409df0 ?HandleMessage@CTeamListBase@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kCanTakeFocus, OnCanTakeFocus)
        MENU_NOTICE(MenuNotice::kSelectionChanged, OnSelectionChanged)
        return CXUIMultiColDisplayList::HandleMessage(message);
    }

    int OnCanTakeFocus(void* data, int& isHandled);                        // 0x0042a540
    // Does nothing.
    int OnSelectionChanged(MenuElement source, void* data, int& isHandled);// 0x0042a570
    virtual int OnGetItemPicture(void* data, int& isHandled);              // 0x0042a5b0  race and voice

    char m_unknown10[0x40];                                                // +0x10
    bool m_isSecondTeam;                                                   // +0x50  set by OnInit of the lists
};

// The players of the first team.
class CTeam3ColumnList1 : public CTeamListBase
{
public:
    // INLINE: 00412aa0 ??0CTeam3ColumnList1@@QAE@XZ
    CTeam3ColumnList1() {}

    // Hands each message on to its function.
    // INLINE: 00412ac0 ?HandleMessage@CTeam3ColumnList1@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kInit, OnInit)
        MENU_MESSAGE(MenuMessage::kGetItemText, OnGetItemText)
        MENU_MESSAGE(MenuMessage::kGetItemPicture, OnGetItemPicture)
        MENU_MESSAGE_KIND(MenuMessage::kGetItemCount, 0, OnGetItemCount)
        MENU_NOTICE_PRESS(MenuNotice::kPressed, OnItemClicked)
        return CTeamListBase::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 0041a1d0 ?Register@CTeam3ColumnList1@@SAHXZ
    // INLINE: 00409da0 ?Unregister@CTeam3ColumnList1@@SAHXZ
    // INLINE: 00415a40 ?CreateInstance@CTeam3ColumnList1@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00409db0 ?DestroyInstance@CTeam3ColumnList1@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CTeam3ColumnList1, L"Team3ColumnList1", L"XuiList")

    virtual int OnInit(void* data, int& isHandled);                        // 0x0042a7f0
};

// The players of the second team.
class CTeam3ColumnList2 : public CTeamListBase
{
public:
    // INLINE: 00409e70 ??0CTeam3ColumnList2@@QAE@XZ
    CTeam3ColumnList2() {}

    // Hands each message on to its function.
    // INLINE: 00409e90 ?HandleMessage@CTeam3ColumnList2@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kInit, OnInit)
        MENU_MESSAGE(MenuMessage::kGetItemText, OnGetItemText)
        MENU_MESSAGE(MenuMessage::kGetItemPicture, OnGetItemPicture)
        MENU_MESSAGE_KIND(MenuMessage::kGetItemCount, 0, OnGetItemCount)
        MENU_NOTICE_PRESS(MenuNotice::kPressed, OnItemClicked)
        return CTeamListBase::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 00415ac0 ?Register@CTeam3ColumnList2@@SAHXZ
    // INLINE: 00409e40 ?Unregister@CTeam3ColumnList2@@SAHXZ
    // INLINE: 00412b70 ?CreateInstance@CTeam3ColumnList2@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00409e50 ?DestroyInstance@CTeam3ColumnList2@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CTeam3ColumnList2, L"Team3ColumnList2", L"XuiList")

    virtual int OnInit(void* data, int& isHandled);                        // 0x0042a800
};

// What the lobbies of private and public matches share.
class CSRBaseLobby : public CXUIBaseScene
{
public:
    // INLINE: 00415950 ??0CSRBaseLobby@@QAE@XZ
    CSRBaseLobby()
    {
        m_unknown3517C = false;
        m_unknown3510A = false;
        m_unknown3517D = true;
    }

    // Hands each message on to its function.
    // INLINE: 00409fb0 ?HandleMessage@CSRBaseLobby@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_NOTICE(MenuNotice::kGotFocus, OnSetFocus)
        return CXUIBaseScene::HandleMessage(message);
    }

    virtual int OnInit(void* data, int& isHandled);                        // 0x0042b1e0
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0042ae20
    virtual int OnSetFocus(MenuElement source, void* data, int& isHandled);// 0x0042a140
    virtual int OnRender(void* data, int& isHandled);                      // 0x0042c040
    virtual int OnAnswer(void* data, int& isHandled);                      // 0x0042a330
    virtual void Update();                                                 // 0x0042b710
    virtual void UpdateButtons();                                          // 0x0042a3c0
    virtual void UpdateHelpText();                                         // 0x0042a200  the line that fits what has the focus
    // Empties the lines of both teams (a guess).
    void ClearTeams();                                                     // 0x0042a390

    char m_unknown54[0x4];                                                 // +0x54
    sr::MatchPlayerList m_players;                                         // +0x58
    char m_unknown35108[0x2];                                              // +0x35108
    bool m_unknown3510A;                                                   // +0x3510a
    CXuiControl m_btnLaunch;                                               // +0x3510c
    CXuiControl m_btnReady;                                                // +0x35110
    CXuiControl m_btnSetUp;                                                // +0x35114
    CXuiControl m_btnTeam;                                                 // +0x35118
    CXuiControl m_btnRace;                                                 // +0x3511c
    CXuiControl m_btnBots;                                                 // +0x35120
    CXuiControl m_unknown35124;                                            // +0x35124
    CXuiControl m_btnPreferences;                                          // +0x35128
    CXuiControl m_txtSession;                                              // +0x3512c
    CXuiControl m_txtTimer;                                                // +0x35130
    CXuiControl m_txtGameType;                                             // +0x35134
    CXuiControl m_txtMap;                                                  // +0x35138
    CXuiControl m_txtHdr;                                                  // +0x3513c
    CXuiControl m_xboxVoteButton;                                          // +0x35140
    CXuiControl m_xboxStatsButton;                                         // +0x35144
    CXuiControl m_lobbylistCorp;                                           // +0x35148
    CXuiControl m_lobbylistLineage;                                        // +0x3514c
    char m_unknown35150[0x8];                                              // +0x35150
    CXuiControl m_leaveYes;                                                // +0x35158
    CXuiControl m_leaveNo;                                                 // +0x3515c
    CXuiControl m_leaveText;                                               // +0x35160
    CXuiControl m_leaveImage;                                              // +0x35164
    CXuiControl m_btnStop;                                                 // +0x35168
    int m_hostFrame;                                                       // +0x3516c
    int m_endHostFrame;                                                    // +0x35170
    int m_clientFrame;                                                     // +0x35174
    int m_endClientFrame;                                                  // +0x35178
    bool m_unknown3517C;                                                   // +0x3517c
    bool m_unknown3517D;                                                   // +0x3517d
    char m_unknown3517E[0x2];                                              // +0x3517e
};

// The lobby of a private match.
class CPrivateLobby : public CSRBaseLobby
{
public:
    // INLINE: 00415b30 ??0CPrivateLobby@@QAE@XZ
    CPrivateLobby() {}
    // INLINE: 00409f90 ??1CPrivateLobby@@QAE@XZ
    // INLINE: 0040a1c0 ??_GCPrivateLobby@@QAEPAXI@Z
    ~CPrivateLobby() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 00409f50 ??2CPrivateLobby@@SAPAXI@Z
    // INLINE: 00409f70 ??3CPrivateLobby@@SAXPAX@Z
    // INLINE: 0041cc30 ?Register@CPrivateLobby@@SAHXZ
    // INLINE: 00409f40 ?Unregister@CPrivateLobby@@SAHXZ
    // INLINE: 0041a240 ?CreateInstance@CPrivateLobby@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00412bf0 ?DestroyInstance@CPrivateLobby@@SGHPAX@Z
    // INLINE: 00409ff0 ?HandleMessage@CPrivateLobby@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041cca0 ?RegisterScene@CPrivateLobby@@SAHXZ
    // INLINE: 004207d0 ?Open@CPrivateLobby@@SAHULocalUserIndex@Netlib@@0_N@Z
    MENU_SCENE(CPrivateLobby, CSRBaseLobby, L"PrivateMatch_Lobby")
    MENU_SCENE_OPEN(CPrivateLobby, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0042cc10
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0042cd00
    virtual int OnSetFocus(MenuElement source, void* data, int& isHandled);// 0x0042c590
    virtual void Update();                                                 // 0x0042d010
    // Starts the match when everybody is ready (a guess).
    void StartWhenReady();                                                 // 0x0042c620

    char m_unknown35180[0x10];                                             // +0x35180
    int m_countdownHostFrame;                                              // +0x35190
    int m_endCountdownHostFrame;                                           // +0x35194
    int m_countdownClientFrame;                                            // +0x35198
    int m_endCountdownClientFrame;                                         // +0x3519c
    char m_unknown351A0[0x8];                                              // +0x351a0
};
// CPrivateLobby::s_instance is 0x011e20f0, s_file 0x011e1ee8.

// The lobby of a public match.
class CPublicLobby : public CSRBaseLobby
{
public:
    // INLINE: 00415b50 ??0CPublicLobby@@QAE@XZ
    CPublicLobby() {}
    // INLINE: 0040a240 ??1CPublicLobby@@QAE@XZ
    // INLINE: 0040a430 ??_GCPublicLobby@@QAEPAXI@Z
    ~CPublicLobby() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040a200 ??2CPublicLobby@@SAPAXI@Z
    // INLINE: 0040a220 ??3CPublicLobby@@SAXPAX@Z
    // INLINE: 0041cd30 ?Register@CPublicLobby@@SAHXZ
    // INLINE: 0040a1f0 ?Unregister@CPublicLobby@@SAHXZ
    // INLINE: 0041a290 ?CreateInstance@CPublicLobby@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00412c20 ?DestroyInstance@CPublicLobby@@SGHPAX@Z
    // INLINE: 0040a260 ?HandleMessage@CPublicLobby@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041cda0 ?RegisterScene@CPublicLobby@@SAHXZ
    MENU_SCENE(CPublicLobby, CSRBaseLobby, L"PublicMatch_Lobby")
    // Open stands at 0x00444c20.
    MENU_SCENE_OPEN(CPublicLobby, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0042ce70
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0042c640
    virtual int OnAnswer(void* data, int& isHandled);                      // 0x0042c6a0
    virtual void Update();                                                 // 0x0042d2e0
    virtual void UpdateHelpText();                                         // 0x0042c710

    char m_unknown35180[0x20];                                             // +0x35180
};
// CPublicLobby::s_instance is 0x011e20f4, s_file 0x011e1ce0.

// Shows the match that the player is about to enter, and asks whether he wants to leave.
class CPreLobby : public CXUIBaseScene
{
public:
    // INLINE: 004183a0 ??0CPreLobby@@QAE@XZ
    CPreLobby() {}
    // INLINE: 0040df70 ??1CPreLobby@@QAE@XZ
    // INLINE: 0040e160 ??_GCPreLobby@@QAEPAXI@Z
    ~CPreLobby()
    {
        s_instance = 0;
        XuiKillTimer(m_element, kTimerNumber);
    }

    // The functions of the macro: the class and the library.
    // INLINE: 0040df30 ??2CPreLobby@@SAPAXI@Z
    // INLINE: 0040df50 ??3CPreLobby@@SAXPAX@Z
    // INLINE: 0041eaf0 ?Register@CPreLobby@@SAHXZ
    // INLINE: 0040df20 ?Unregister@CPreLobby@@SAHXZ
    // INLINE: 0041b3e0 ?CreateInstance@CPreLobby@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00413e50 ?DestroyInstance@CPreLobby@@SGHPAX@Z
    // INLINE: 0040df90 ?HandleMessage@CPreLobby@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041eb60 ?RegisterScene@CPreLobby@@SAHXZ
    // INLINE: 00421c50 ?Open@CPreLobby@@SAHULocalUserIndex@Netlib@@0_N@Z
    MENU_SCENE(CPreLobby, CXUIBaseScene, L"PreLobby")
    MENU_SCENE_OPEN(CPreLobby, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x00444dc0
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x00444a20
    virtual int OnRender(void* data, int& isHandled);                      // 0x00445090
    virtual int OnTimer(void* data, int& isHandled);                       // 0x004450d0
    virtual int OnAnswer(void* data, int& isHandled);                      // 0x00444ad0
    virtual void Update();                                                 // 0x00445250

    CXuiControl m_txtGamedataGameType;                                     // +0x54
    CXuiControl m_txtMap;                                                  // +0x58
    CXuiControl m_txtGamedataMatchStatus;                                  // +0x5c
    CXuiControl m_txtStatusMatchProgress;                                  // +0x60
    CXuiControl m_txtBalancing;                                            // +0x64
    CXuiControl m_graphicMap;                                              // +0x68
    CXuiControl m_unknown6C;                                               // +0x6c
    CXuiControl m_graphicsTeamRna;                                         // +0x70
    CXuiControl m_graphicsMapLineage;                                      // +0x74
    CXuiControl m_leaveYes;                                                // +0x78
    CXuiControl m_leaveNo;                                                 // +0x7c
    CXuiControl m_leaveText;                                               // +0x80
    CXuiControl m_leaveImage;                                              // +0x84
    char m_unknown88[0x208];                                               // +0x88
};
// CPreLobby::s_instance is 0x011e5918, s_file 0x011e5710.

// The choice of the race.
class CRace : public CXUIBaseScene
{
public:
    // INLINE: 004169a0 ??0CRace@@QAE@XZ
    CRace() : m_unknown98(0)
    {
        m_unknown25 = true;
    }
    // INLINE: 0040b870 ??1CRace@@QAE@XZ
    // INLINE: 0040ba60 ??_GCRace@@QAEPAXI@Z
    ~CRace() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040b830 ??2CRace@@SAPAXI@Z
    // INLINE: 0040b850 ??3CRace@@SAXPAX@Z
    // INLINE: 0041d7d0 ?Register@CRace@@SAHXZ
    // INLINE: 0040b820 ?Unregister@CRace@@SAHXZ
    // INLINE: 0041a910 ?CreateInstance@CRace@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00412f80 ?DestroyInstance@CRace@@SGHPAX@Z
    // INLINE: 0040b890 ?HandleMessage@CRace@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041d840 ?RegisterScene@CRace@@SAHXZ
    MENU_SCENE(CRace, CXUIBaseScene, L"Race")
    // Open stands at 0x0042a920.
    MENU_SCENE_OPEN(CRace, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x00432800
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x00432700
    virtual void Update();                                                 // 0x00432b20
    // The player presses the button that has the focus.
    void PressForUser(unsigned char user);                                 // 0x00432620

    int m_raceRnaFrame;                                                    // +0x54
    int m_endraceRnaFrame;                                                 // +0x58
    int m_raceLineageFrame;                                                // +0x5c
    int m_endraceLineageFrame;                                             // +0x60
    CXuiControl m_raceRna2;                                                // +0x64
    CXuiControl m_raceLineage2;                                            // +0x68
    CXuiControl m_btnRaceDwarf;                                            // +0x6c
    CXuiControl m_btnRaceElf;                                              // +0x70
    CXuiControl m_btnRaceTroll;                                            // +0x74
    CXuiControl m_btnRaceHuman;                                            // +0x78
    CXuiControl m_txtHelp;                                                 // +0x7c
    CXuiControl m_xboxBackButtonLabel;                                     // +0x80
    CXuiControl m_txtGamertag;                                             // +0x84
    char m_unknown88[0x10];                                                // +0x88
    int m_unknown98;                                                       // +0x98
    char m_unknown9C[0x4];                                                 // +0x9c
    sr::MatchPlayerList m_players;                                         // +0xa0
    char m_unknown35150[0x8];                                              // +0x35150
};
// CRace::s_instance is 0x011e37a0, s_file 0x011e3598.

// The players of the party.
class CXUIPartyList : public CSRBaseList
{
public:
    // INLINE: 0040d490 ??0CXUIPartyList@@QAE@XZ
    CXUIPartyList() {}

    // Hands each message on to its function.
    // INLINE: 0040d4a0 ?HandleMessage@CXUIPartyList@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kInit, OnInit)
        MENU_MESSAGE(MenuMessage::kGetItemText, OnGetItemText)
        MENU_MESSAGE_KIND(MenuMessage::kGetItemCount, 0, OnGetItemCount)
        MENU_MESSAGE(MenuMessage::kGetItemValue, OnGetItemValue)
        MENU_MESSAGE(MenuMessage::kSetItemValue, OnSetItemValue)
        MENU_NOTICE(MenuNotice::kSelectionChanged, OnSelectionChanged)
        MENU_NOTICE_PRESS(MenuNotice::kPressed, OnItemClicked)
        return CSRBaseList::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 00417b70 ?Register@CXUIPartyList@@SAHXZ
    // INLINE: 0040d460 ?Unregister@CXUIPartyList@@SAHXZ
    // INLINE: 00413cc0 ?CreateInstance@CXUIPartyList@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040d470 ?DestroyInstance@CXUIPartyList@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CXUIPartyList, L"PartyList", L"XuiList")

    int OnInit(void* data, int& isHandled);                                // 0x0043e350
    int OnGetItemText(void* data, int& isHandled);                         // 0x0043d820
    int OnGetItemCount(void* data, int& isHandled);                        // 0x0043d850
    int OnGetItemValue(void* data, int& isHandled);                        // 0x0043d870
    int OnSetItemValue(void* data, int& isHandled);                        // 0x0043d8a0
    // Does for the player what the screen has been asked for.
    int OnItemClicked(MenuElement source, void* data, int& isHandled);     // 0x0043e370
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled); // 0x0043e170

    int m_unknown08;                                                       // +0x08  0 in OnInit, like the next one
    int m_unknown0C;                                                       // +0x0c
    int m_selected;                                                        // +0x10  -1 for none (a guess)
};

// The players who go from match to match together.
class CSRPartyScreen : public CXUIBaseScene
{
public:
    // INLINE: 00417be0 ??0CSRPartyScreen@@QAE@XZ
    CSRPartyScreen() : m_unknown7C(false)
    {
        m_unknown25 = true;
    }
    // INLINE: 0040d5d0 ??1CSRPartyScreen@@QAE@XZ
    // INLINE: 0040d7c0 ??_GCSRPartyScreen@@QAEPAXI@Z
    ~CSRPartyScreen() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040d590 ??2CSRPartyScreen@@SAPAXI@Z
    // INLINE: 0040d5b0 ??3CSRPartyScreen@@SAXPAX@Z
    // INLINE: 0041e620 ?Register@CSRPartyScreen@@SAHXZ
    // INLINE: 0040d580 ?Unregister@CSRPartyScreen@@SAHXZ
    // INLINE: 0041af50 ?CreateInstance@CSRPartyScreen@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00413d30 ?DestroyInstance@CSRPartyScreen@@SGHPAX@Z
    // INLINE: 0040d5f0 ?HandleMessage@CSRPartyScreen@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041e690 ?RegisterScene@CSRPartyScreen@@SAHXZ
    // INLINE: 00421910 ?Open@CSRPartyScreen@@SAHULocalUserIndex@Netlib@@0_N@Z
    MENU_SCENE(CSRPartyScreen, CXUIBaseScene, L"Party")
    MENU_SCENE_OPEN(CSRPartyScreen, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0043dae0
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0043e3e0
    virtual int OnSetFocus(MenuElement source, void* data, int& isHandled);// 0x0043da10
    virtual int OnRender(void* data, int& isHandled);                      // 0x0043e570
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled);// 0x0043d940
    virtual int OnAnswer(void* data, int& isHandled);                      // 0x0043d8d0
    virtual void Update();                                                 // 0x0043dc50
    virtual void UpdateButtons();                                          // 0x0043dbc0

    CXuiControl m_sRListParty;                                             // +0x54
    CXuiControl m_btnLeaveParty;                                           // +0x58
    CXuiControl m_btnSendInvite;                                           // +0x5c
    CXUIBaseSpinner m_btnPrivacy;                                          // +0x60
    CXuiControl m_btnKickPlayers;                                          // +0x70
    CXuiControl m_btnTransferLeadership;                                   // +0x74
    CXuiControl m_btnViewGamerCard;                                        // +0x78
    bool m_unknown7C;                                                      // +0x7c
    char m_unknown80[0x8];                                                 // +0x80
};
// CSRPartyScreen::s_instance is 0x011e4a44, s_file 0x011e4838.
