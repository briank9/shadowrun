// The screens that are shown while something is loaded.
// The names of the classes are those of the exe (type information), the names of the functions and members are ours.
#pragma once

#include "MenuScene.h"

// A level of the training is loaded.
class CSRBasicTrainingLoading : public CXUIBaseScene
{
public:
    // INLINE: 00415bc0 ??0CSRBasicTrainingLoading@@QAE@XZ
    CSRBasicTrainingLoading()
    {
        m_unknown24 = false;
    }
    ~CSRBasicTrainingLoading();                                            // 0x0042d8b0

    // The functions of the macro: the class and the library.
    // INLINE: 0040a6e0 ??2CSRBasicTrainingLoading@@SAPAXI@Z
    // INLINE: 0040a700 ??3CSRBasicTrainingLoading@@SAXPAX@Z
    // INLINE: 0041cf30 ?Register@CSRBasicTrainingLoading@@SAHXZ
    // INLINE: 0040a6d0 ?Unregister@CSRBasicTrainingLoading@@SAHXZ
    // INLINE: 0041a360 ?CreateInstance@CSRBasicTrainingLoading@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00412c80 ?DestroyInstance@CSRBasicTrainingLoading@@SGHPAX@Z
    // INLINE: 00415c20 ?HandleMessage@CSRBasicTrainingLoading@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041cfa0 ?RegisterScene@CSRBasicTrainingLoading@@SAHXZ
    // INLINE: 00420b10 ?Open@CSRBasicTrainingLoading@@SAHULocalUserIndex@Netlib@@0_N@Z
    MENU_SCENE(CSRBasicTrainingLoading, CXUIBaseScene, L"TrainingLoading")
    MENU_SCENE_OPEN(CSRBasicTrainingLoading, false, true)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0042da00
    virtual int OnRender(void* data, int& isHandled);                      // 0x0042d9c0
    virtual int OnTimer(void* data, int& isHandled);                       // 0x0042d8f0

    CXuiControl m_sRProgressBar;                                           // +0x54
    CXuiControl m_unknown58;                                               // +0x58
    CXuiControl m_unknown5C;                                               // +0x5c
    CXuiControl m_unknown60;                                               // +0x60
    CXuiControl m_unknown64;                                               // +0x64
    CXuiControl m_unknown68;                                               // +0x68
    CXuiControl m_unknown6C;                                               // +0x6c
    CXuiControl m_unknown70;                                               // +0x70
    int m_sRContextHelpTipsFrame;                                          // +0x74
    char m_unknown78[0x48];                                                // +0x78
};
// CSRBasicTrainingLoading::s_file is 0x011e2308.

// A match is loaded: the level, the two teams and a hint.
class FinalLoading : public CXUIBaseScene
{
public:
    // INLINE: 00418060 ??0FinalLoading@@QAE@XZ
    FinalLoading()
    {
        m_unknown24 = false;
    }
    ~FinalLoading();                                                       // 0x004405e0

    // The functions of the macro: the class and the library.
    // INLINE: 0040dde0 ??2FinalLoading@@SAPAXI@Z
    // INLINE: 0040de00 ??3FinalLoading@@SAXPAX@Z
    // INLINE: 0041e9f0 ?Register@FinalLoading@@SAHXZ
    // INLINE: 0040ddd0 ?Unregister@FinalLoading@@SAHXZ
    // INLINE: 0041b320 ?CreateInstance@FinalLoading@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00413df0 ?DestroyInstance@FinalLoading@@SGHPAX@Z
    // INLINE: 004180d0 ?HandleMessage@FinalLoading@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041ea60 ?RegisterScene@FinalLoading@@SAHXZ
    // INLINE: 00421ab0 ?Open@FinalLoading@@SAHULocalUserIndex@Netlib@@0_N@Z
    MENU_SCENE(FinalLoading, CXUIBaseScene, L"MatchLoading")
    MENU_SCENE_OPEN(FinalLoading, false, true)

    virtual int OnInit(void* data, int& isHandled);                        // 0x00440690
    virtual int OnRender(void* data, int& isHandled);                      // 0x00440d90

    CXuiControl m_unknown54;                                               // +0x54
    CXuiControl m_unknown58;                                               // +0x58
    CXuiControl m_unknown5C;                                               // +0x5c
    CXuiControl m_unknown60;                                               // +0x60
    CXuiControl m_unknown64;                                               // +0x64
    CXuiControl m_unknown68;                                               // +0x68
    CXuiControl m_unknown6C;                                               // +0x6c
    CXuiControl m_unknown70;                                               // +0x70
    char m_unknown74[0x8];                                                 // +0x74
    int m_sRContextHelpTipsFrame;                                          // +0x7c
    char m_unknown80[0x38];                                                // +0x80
    CXuiControl m_goal;                                                    // +0xb8
    CXuiControl m_myTeamLineage;                                           // +0xbc
    CXuiControl m_unknownC0;                                               // +0xc0
    char m_unknownC4[0x4];                                                 // +0xc4
};
// FinalLoading::s_file is 0x011e52f0.

// The machine connects to a match.
class CSRConnecting : public CXUIBaseScene
{
public:
    // INLINE: 00416060 ??0CSRConnecting@@QAE@XZ
    CSRConnecting() {}
    // INLINE: 00415df0 ??1CSRConnecting@@QAE@XZ
    ~CSRConnecting()
    {
        XuiKillTimer(m_element, kTimerNumber);
        m_text = 0;
        s_instance = 0;
    }

    // The functions of the macro: the class and the library.
    // INLINE: 0040a760 ??2CSRConnecting@@SAPAXI@Z
    // INLINE: 0040a780 ??3CSRConnecting@@SAXPAX@Z
    // INLINE: 0041f680 ?Register@CSRConnecting@@SAHXZ
    // INLINE: 0040a750 ?Unregister@CSRConnecting@@SAHXZ
    // INLINE: 0041d030 ?CreateInstance@CSRConnecting@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0041a3b0 ?DestroyInstance@CSRConnecting@@SGHPAX@Z
    // INLINE: 00415e90 ?HandleMessage@CSRConnecting@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041f6f0 ?RegisterScene@CSRConnecting@@SAHXZ
    // INLINE: 00420cb0 ?Open@CSRConnecting@@SAHULocalUserIndex@Netlib@@0_N@Z
    MENU_SCENE_IN(CSRConnecting, CXUIBaseScene, L"UI_beta\\", L"SRConnecting")
    MENU_SCENE_OPEN(CSRConnecting, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x00452790
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x00452c10
    virtual int OnTransitionEnd(int value, int& isHandled);                // 0x004525d0
    virtual int OnRender(void* data, int& isHandled);                      // 0x00452c00
    virtual int OnAnswer(void* data, int& isHandled);                      // 0x00452be0
    virtual void Update();                                                 // 0x00453000
    // Shows how far the connection is, or why it has failed.
    void ShowState();                                                      // 0x00452c70

    CXuiControl m_networkStatus;                                           // +0x54
    char m_unknown58[0x8];                                                 // +0x58
    CXuiControl m_notConnectedText;                                        // +0x60
    CXuiControl m_waitingForServerAddressText;                             // +0x64
    CXuiControl m_waitingForServerGameSessionText;                         // +0x68
    CXuiControl m_waitingForClientText;                                    // +0x6c
    CXuiControl m_waitingForClientGameSessionText;                         // +0x70
    CXuiControl m_joiningServerText;                                       // +0x74
    CXuiControl m_connectedText;                                           // +0x78
    CXuiControl m_stateUnknownText;                                        // +0x7c
    CXuiControl m_bootMigrationOldServerText;                              // +0x80
    CXuiControl m_bootMigrationNewServerText;                              // +0x84
    CXuiControl m_bootMigrationSeeNewServerText;                           // +0x88
    CXuiControl m_bootFailAckNewServerText;                                // +0x8c
    CXuiControl m_bootKickedText;                                          // +0x90
    CXuiControl m_bootUnknownText;                                         // +0x94
    CXuiControl m_disconnectText;                                          // +0x98
    CXuiControl m_disconnectJoinTimeoutText;                               // +0x9c
    CXuiControl m_disconnectLostConnectionText;                            // +0xa0
    CXuiControl m_disconnectGamesessionErrorText;                          // +0xa4
    CXuiControl m_disconnectShutdownText;                                  // +0xa8
    CXuiControl m_disconnectSessionFullText;                               // +0xac
    CXuiControl m_disconnectFailedGetAddressText;                          // +0xb0
    CXuiControl m_disconnectFailedCreateSessionText;                       // +0xb4
    CXuiControl m_disconnectFailedJoinSessionText;                         // +0xb8
    CXuiControl m_disconnectFailedJoinServerText;                          // +0xbc
    CXuiControl m_disconnectBootedText;                                    // +0xc0
    CXuiControl m_disconnectConnectionTypeNAText;                          // +0xc4
    CXuiControl m_disconnectSessionMigratedText;                           // +0xc8
    CXuiControl m_disconnectInternal1Text;                                 // +0xcc
    CXuiControl m_disconnectInternal2Text;                                 // +0xd0
    CXuiControl m_disconnectLeftSessionText;                               // +0xd4
    CXuiControl m_disconnectShutdownOnCreateText;                          // +0xd8
    CXuiControl m_disconnectShutdownOnJoinText;                            // +0xdc
    CXuiControl m_disconnectKickedAFKText;                                 // +0xe0
    CXuiControl m_disconnectUnknownText;                                   // +0xe4
    SharedWString m_text;                                                  // +0xe8
};
// CSRConnecting::s_instance is 0x011e7c20, s_file 0x011e7a18.
