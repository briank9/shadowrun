// The screens that lie over a running match.
// The names of the classes are those of the exe (type information), the names of the functions and members are ours.
#pragma once

#include "MenuControls.h"
#include "MenuScene.h"
#include "SrScoreboard.h"

// The menu while the game is paused.
class CSRPauseMenu : public CSRInGameScene
{
public:
    // INLINE: 0040ff00 ??0CSRPauseMenu@@QAE@XZ
    CSRPauseMenu() {}
    // INLINE: 00410110 ??1CSRPauseMenu@@UAE@XZ
    // INLINE: 00410140 ??_GCSRPauseMenu@@UAEPAXI@Z
    virtual ~CSRPauseMenu() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040fec0 ??2CSRPauseMenu@@SAPAXI@Z
    // INLINE: 0040fee0 ??3CSRPauseMenu@@SAXPAX@Z
    // INLINE: 00418710 ?Register@CSRPauseMenu@@SAHXZ
    // INLINE: 0040fe90 ?Unregister@CSRPauseMenu@@SAHXZ
    // INLINE: 00414210 ?CreateInstance@CSRPauseMenu@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040fea0 ?DestroyInstance@CSRPauseMenu@@SGHPAX@Z
    // INLINE: 0040ff40 ?HandleMessage@CSRPauseMenu@@UAEHPAUMenuMessage@@@Z
    // INLINE: 00418780 ?RegisterScene@CSRPauseMenu@@SAHXZ
    MENU_SCENE(CSRPauseMenu, CSRInGameScene, L"PauseMenu")
    // Open stands at 0x007343f0.
    MENU_SCENE_OPEN(CSRPauseMenu, false, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0044fd80
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0044ff90
    virtual void Update();                                                 // 0x004501f0
    virtual void Show();                                                   // 0x0044ff10
    virtual void Close();                                                  // 0x0044ff60
    virtual bool IsPartOfHud();                                            // 0x00410130

    CXuiControl m_resumeButton;                                            // +0x58
    CXuiControl m_buyMenuButton;                                           // +0x5c
    CXuiControl m_bugReport;                                               // +0x60
    CXuiControl m_settingsButton;                                          // +0x64
    CXuiControl m_quitButton;                                              // +0x68
    CXuiControl m_yesLeave;                                                // +0x6c
    CXuiControl m_noLeave;                                                 // +0x70
    CXuiControl m_textLeave;                                               // +0x74
    CXuiControl m_privateHostLobbyLeave;                                   // +0x78
    CXuiControl m_privateHostLeaveTransfer;                                // +0x7c
    char m_unknown80[0x4];                                                 // +0x80

    // Shows the normal buttons again and hides the question whether the player really wants to leave.
    int ShowMainButtons();                                                 // 0x0044fe80
};
// CSRPauseMenu::s_instance is 0x011e71d0, s_file 0x011e6fc8.

// The list of the statistics.
class CStatsList : public CXUIMultiColDisplayList
{
public:
    CStatsList();                                                          // 0x00441b80
    ~CStatsList();                                                         // 0x00441c90

    // Hands each message on to its function.
    // INLINE: 00441bf0 ?HandleMessage@CStatsList@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kInit, OnInit)
        MENU_MESSAGE(MenuMessage::kGetItemText, OnGetItemText)
        MENU_MESSAGE(MenuMessage::kGetItemPicture, OnGetItemPicture)
        MENU_MESSAGE_KIND(MenuMessage::kGetItemCount, 0, OnGetItemCount)
        MENU_NOTICE_PRESS(MenuNotice::kPressed, OnItemClicked)
        return CXUIMultiColDisplayList::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 0041b370 ?Register@CStatsList@@SAHXZ
    // INLINE: 0040de50 ?Unregister@CStatsList@@SAHXZ
    // INLINE: 004182a0 ?CreateInstance@CStatsList@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00413e20 ?DestroyInstance@CStatsList@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CStatsList, L"StatsList", L"XuiList")

    virtual int OnInit(void* data, int& isHandled);                        // 0x00441d10
    virtual int OnGetItemPicture(void* data, int& isHandled);              // 0x00441d20
};

// The statistics of the match.
class CStats : public CSRInGameScene
{
public:
    // INLINE: 004248a0 ??0CStats@@QAE@XZ
    CStats() { m_unknown15A1 = true; }
    // INLINE: 00424b60 ??1CStats@@UAE@XZ
    // INLINE: 00424bf0 ??_GCStats@@UAEPAXI@Z
    virtual ~CStats() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040dec0 ??2CStats@@SAPAXI@Z
    // INLINE: 0040dee0 ??3CStats@@SAXPAX@Z
    // INLINE: 00425b80 ?Register@CStats@@SAHXZ
    // INLINE: 0040de90 ?Unregister@CStats@@SAHXZ
    // INLINE: 00425520 ?CreateInstance@CStats@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040dea0 ?DestroyInstance@CStats@@SGHPAX@Z
    // INLINE: 00424980 ?HandleMessage@CStats@@UAEHPAUMenuMessage@@@Z
    // INLINE: 00425bf0 ?RegisterScene@CStats@@SAHXZ
    MENU_SCENE(CStats, CSRInGameScene, L"Stats")
    // Open stands at 0x00734590.
    MENU_SCENE_OPEN(CStats, false, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x004416a0
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x004420f0
    virtual int OnRender(void* data, int& isHandled);                      // 0x004443d0
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled);// 0x00444350
    virtual int OnAnswer(void* data, int& isHandled);                      // 0x004419e0
    virtual int OnShown(void* data, int& isHandled);                       // 0x00441980
    virtual void Update();                                                 // 0x00444680
    virtual void Show();                                                   // 0x00441f10
    virtual void Close();                                                  // 0x00441f20
    virtual bool IsPartOfHud();                                            // 0x00424b50

    // Buttons of a controller that the screen uses itself. Returns whether it has.
    bool HandleButton(int button, int action, int user);                   // 0x00441a20

    sr::Scoreboard m_scores;                                               // +0x58
    char m_unknown90[0x10];                                                // +0x90
    sr::ScoreboardLine m_lines[16];                                        // +0xa0
    bool m_unknown15A0;                                                    // +0x15a0
    bool m_unknown15A1;                                                    // +0x15a1
    char m_unknown15A4[0x4];                                               // +0x15a4
    CXuiControl m_spinnerStatDetails;                                      // +0x15a8
    CXuiControl m_columnHeadersCount;                                      // +0x15ac
    CXuiControl m_columnHeadersMoney;                                      // +0x15b0
    CXuiControl m_xboxBackButton;                                          // +0x15b4
    CXuiControl m_textGameTimer;                                           // +0x15b8
    CXuiControl m_textGameType;                                            // +0x15bc
    CXuiControl m_textGameScore;                                           // +0x15c0
    CXuiControl m_teamsList;                                               // +0x15c4
    CXuiControl m_messageLog;                                              // +0x15c8
    CXuiControl m_unknown15CC;                                             // +0x15cc
    CXuiControl m_uploadingTextGroup;                                      // +0x15d0
    CXuiControl m_uploadingText;                                           // +0x15d4
    CXuiControl m_xboxLTButton;                                            // +0x15d8
    CXuiControl m_xboxRTButton;                                            // +0x15dc
    char m_unknown15E0[0x8];                                               // +0x15e0
};
// CStats::s_instance is 0x011e5708, s_file 0x011e5500.

namespace XUI
{
// The lists of the score board. The texts of their rows belong to them.
class CSRScoreBoardList : public CXUIMultiColDisplayList
{
public:
    CSRScoreBoardList();                                                   // 0x0044ed00
    ~CSRScoreBoardList();                                                  // 0x0044ed70
};

// The list of the first team.
class CSRScoreBoardList1 : public CSRScoreBoardList
{
public:
    // INLINE: 0040f9b0 ??0CSRScoreBoardList1@XUI@@QAE@XZ
    CSRScoreBoardList1() {}

    // Hands each message on to its function.
    // INLINE: 0040f9d0 ?HandleMessage@CSRScoreBoardList1@XUI@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kInit, OnInit)
        MENU_MESSAGE(MenuMessage::kGetItemText, OnGetItemText)
        MENU_MESSAGE(MenuMessage::kGetItemPicture, OnGetItemPicture)
        MENU_MESSAGE_KIND(MenuMessage::kGetItemCount, 0, OnGetItemCount)
        MENU_NOTICE_PRESS(MenuNotice::kPressed, OnItemClicked)
        return CSRScoreBoardList::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 0041eef0 ?Register@CSRScoreBoardList1@XUI@@SAHXZ
    // INLINE: 0040f9a0 ?Unregister@CSRScoreBoardList1@XUI@@SAHXZ
    // INLINE: 0041b540 ?CreateInstance@CSRScoreBoardList1@XUI@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 004185b0 ?DestroyInstance@CSRScoreBoardList1@XUI@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CSRScoreBoardList1, L"SRScoreBoardList1", L"XuiList")

    virtual int OnInit(void* data, int& isHandled);                        // 0x0044edf0
};

// The list of the second team.
class CSRScoreBoardList2 : public CSRScoreBoardList
{
public:
    // INLINE: 0040fa90 ??0CSRScoreBoardList2@XUI@@QAE@XZ
    CSRScoreBoardList2() {}

    // Hands each message on to its function.
    // INLINE: 0040fab0 ?HandleMessage@CSRScoreBoardList2@XUI@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kInit, OnInit)
        MENU_MESSAGE(MenuMessage::kGetItemText, OnGetItemText)
        MENU_MESSAGE(MenuMessage::kGetItemPicture, OnGetItemPicture)
        MENU_MESSAGE_KIND(MenuMessage::kGetItemCount, 0, OnGetItemCount)
        MENU_NOTICE_PRESS(MenuNotice::kPressed, OnItemClicked)
        return CSRScoreBoardList::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 0041ef60 ?Register@CSRScoreBoardList2@XUI@@SAHXZ
    // INLINE: 0040fa80 ?Unregister@CSRScoreBoardList2@XUI@@SAHXZ
    // INLINE: 0041b5f0 ?CreateInstance@CSRScoreBoardList2@XUI@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 004185e0 ?DestroyInstance@CSRScoreBoardList2@XUI@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CSRScoreBoardList2, L"SRScoreBoardList2", L"XuiList")

    virtual int OnInit(void* data, int& isHandled);                        // 0x0044ee00
};

// The score board that the player can call up in a match.
class CSRScoreBoard : public CSRInGameScene
{
public:
    // INLINE: 00424460 ??0CSRScoreBoard@XUI@@QAE@XZ
    CSRScoreBoard()
    {
        m_unknown24 = false;
    }
    // INLINE: 004246b0 ??1CSRScoreBoard@XUI@@UAE@XZ
    // INLINE: 00424720 ??_GCSRScoreBoard@XUI@@UAEPAXI@Z
    virtual ~CSRScoreBoard() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040f960 ??2CSRScoreBoard@XUI@@SAPAXI@Z
    // INLINE: 0040f980 ??3CSRScoreBoard@XUI@@SAXPAX@Z
    // INLINE: 004255b0 ?Register@CSRScoreBoard@XUI@@SAHXZ
    // INLINE: 0040f930 ?Unregister@CSRScoreBoard@XUI@@SAHXZ
    // INLINE: 00425220 ?CreateInstance@CSRScoreBoard@XUI@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040f940 ?DestroyInstance@CSRScoreBoard@XUI@@SGHPAX@Z
    // INLINE: 004244d0 ?HandleMessage@CSRScoreBoard@XUI@@UAEHPAUMenuMessage@@@Z
    // INLINE: 00425620 ?RegisterScene@CSRScoreBoard@XUI@@SAHXZ
    MENU_SCENE_IN(CSRScoreBoard, CSRInGameScene, L"UI_beta\\", L"SRScoreBoard")

    virtual int OnInit(void* data, int& isHandled);                        // 0x0044ebc0
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0044ebb0
    virtual int OnTransitionEnd(int value, int& isHandled);                // 0x0044eba0
    virtual int OnRender(void* data, int& isHandled);                      // 0x0044f3e0
    virtual void Update();                                                 // 0x0044f5b0
    virtual void Show();                                                   // 0x0044ec40
    virtual void Close();                                                  // 0x0044ec80
    virtual bool IsPartOfHud();                                            // 0x004246a0

    CXuiControl m_textGameScore0;                                          // +0x58
    CXuiControl m_textGameScore1;                                          // +0x5c
    char m_unknown60[0x8];                                                 // +0x60
    CXuiControl m_textGameTimer;                                           // +0x68
    CXuiControl m_uploadingText;                                           // +0x6c
    CXuiControl m_logMesg;                                                 // +0x70
    CXuiControl m_logBackground;                                           // +0x74
    sr::Scoreboard m_scores;                                               // +0x78
    char m_unknownB0[0x10];                                                // +0xb0
};
// CSRScoreBoard::s_instance is 0x011e6da8, s_file 0x011e6ba0.

}
