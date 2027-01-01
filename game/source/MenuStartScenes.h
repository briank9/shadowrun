// The first screens of the menus, and the small ones that fit nowhere else.
// The names of the classes are those of the exe (type information), the names of the functions and members are ours.
#pragma once

#include "MenuScene.h"

#include <vector>

// The title picture, which waits for a key.
class CSRLogo : public CXUIBaseScene
{
public:
    // INLINE: 004158a0 ??0CSRLogo@@QAE@XZ
    CSRLogo() {}
    // INLINE: 004098e0 ??1CSRLogo@@QAE@XZ
    // INLINE: 00409af0 ??_GCSRLogo@@QAEPAXI@Z
    ~CSRLogo() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 004098a0 ??2CSRLogo@@SAPAXI@Z
    // INLINE: 004098c0 ??3CSRLogo@@SAXPAX@Z
    // INLINE: 0041ca30 ?Register@CSRLogo@@SAHXZ
    // INLINE: 00409890 ?Unregister@CSRLogo@@SAHXZ
    // INLINE: 0041a150 ?CreateInstance@CSRLogo@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00412a30 ?DestroyInstance@CSRLogo@@SGHPAX@Z
    // INLINE: 00409920 ?HandleMessage@CSRLogo@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041caa0 ?RegisterScene@CSRLogo@@SAHXZ
    MENU_SCENE(CSRLogo, CXUIBaseScene, L"SplashScreen")
    // Open stands at 0x00420490.
    MENU_SCENE_OPEN(CSRLogo, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x00428920
    virtual int OnRender(void* data, int& isHandled);                      // 0x00428c30
    virtual int OnTimer(void* data, int& isHandled);                       // 0x00428860
    virtual int OnAnswer(void* data, int& isHandled);                      // 0x00428840
    virtual void StartAnimation();                                         // 0x00428b60

    CXuiControl m_txtPressStart;                                           // +0x54
    CXuiControl m_txtPressStartPC;                                         // +0x58
    CXuiControl m_txtPressStartPCpanorama;                                 // +0x5c
    CXuiControl m_copyrightImage;                                          // +0x60
    CXuiControl m_copyright;                                               // +0x64
    int m_copyright2Frame;                                                 // +0x68
    int m_copyrightEndFrame;                                               // +0x6c
    int m_logoFrame;                                                       // +0x70
    int m_logoEndFrame;                                                    // +0x74
};
// CSRLogo::s_instance is 0x011e1acc, s_file 0x011e18c0.

// The main menu.
class CSRMainMenu : public CXUIBaseScene
{
public:
    // INLINE: 004158f0 ??0CSRMainMenu@@QAE@XZ
    CSRMainMenu() {}
    // INLINE: 00409b70 ??1CSRMainMenu@@QAE@XZ
    // INLINE: 00409d70 ??_GCSRMainMenu@@QAEPAXI@Z
    ~CSRMainMenu() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 00409b30 ??2CSRMainMenu@@SAPAXI@Z
    // INLINE: 00409b50 ??3CSRMainMenu@@SAXPAX@Z
    // INLINE: 0041cb30 ?Register@CSRMainMenu@@SAHXZ
    // INLINE: 00409b20 ?Unregister@CSRMainMenu@@SAHXZ
    // INLINE: 0041a190 ?CreateInstance@CSRMainMenu@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00412a70 ?DestroyInstance@CSRMainMenu@@SGHPAX@Z
    // INLINE: 00409ba0 ?HandleMessage@CSRMainMenu@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041cba0 ?RegisterScene@CSRMainMenu@@SAHXZ
    MENU_SCENE(CSRMainMenu, CXUIBaseScene, L"MainMenu")
    // Open stands at 0x00420630.
    MENU_SCENE_OPEN(CSRMainMenu, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x004292c0
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x00429460
    virtual int OnTransitionEnd(int value, int& isHandled);                // 0x00428e20
    virtual int OnAnswer(void* data, int& isHandled);                      // 0x00429190
    virtual void Update();                                                 // 0x00428e70

    CXuiControl m_btnStartHere;                                            // +0x54
    CXuiControl m_btnSoloMatch;                                            // +0x58
    CXuiControl m_btnPrivateMatch;                                         // +0x5c
    CXuiControl m_btnPublicMatch;                                          // +0x60
    CXuiControl m_btnSettings;                                             // +0x64
    CXuiControl m_btnDownloads;                                            // +0x68
    CXuiControl m_btnCredits;                                              // +0x6c
    char m_unknown70[0xc];                                                 // +0x70
};
// CSRMainMenu::s_instance is 0x011e1cd8, s_file 0x011e1ad0.

// An empty screen, for the time in which no menu is shown.
class CSRNullScreen : public CXUIBaseScene
{
public:
    // INLINE: 00415b70 ??0CSRNullScreen@@QAE@XZ
    CSRNullScreen()
    {
        s_instance = this;
        m_unknown24 = false;
    }
    // INLINE: 0040a4b0 ??1CSRNullScreen@@QAE@XZ
    // INLINE: 0040a6a0 ??_GCSRNullScreen@@QAEPAXI@Z
    ~CSRNullScreen() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040a470 ??2CSRNullScreen@@SAPAXI@Z
    // INLINE: 0040a490 ??3CSRNullScreen@@SAXPAX@Z
    // INLINE: 0041ce30 ?Register@CSRNullScreen@@SAHXZ
    // INLINE: 0040a460 ?Unregister@CSRNullScreen@@SAHXZ
    // INLINE: 0041a2e0 ?CreateInstance@CSRNullScreen@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00412c50 ?DestroyInstance@CSRNullScreen@@SGHPAX@Z
    // INLINE: 0040a4d0 ?HandleMessage@CSRNullScreen@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041cea0 ?RegisterScene@CSRNullScreen@@SAHXZ
    MENU_SCENE(CSRNullScreen, CXUIBaseScene, L"SRNullScreen")
    // Open stands at 0x00420970.
    MENU_SCENE_OPEN(CSRNullScreen, false, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0042d710
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0042d730
    virtual int OnRender(void* data, int& isHandled);                      // 0x0042d740

};
// CSRNullScreen::s_instance is 0x011e2300, s_file 0x011e20f8.

// Tells that the log of the match is being sent.
class CSRUploadingLog : public CXUIBaseScene
{
public:
    // INLINE: 00416190 ??0CSRUploadingLog@@QAE@XZ
    CSRUploadingLog()
    {
        m_unknown24 = false;
    }
    // INLINE: 0040a7f0 ??1CSRUploadingLog@@QAE@XZ
    // INLINE: 0040a9e0 ??_GCSRUploadingLog@@QAEPAXI@Z
    ~CSRUploadingLog() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040a7b0 ??2CSRUploadingLog@@SAPAXI@Z
    // INLINE: 0040a7d0 ??3CSRUploadingLog@@SAXPAX@Z
    // INLINE: 0041d080 ?Register@CSRUploadingLog@@SAHXZ
    // INLINE: 0040a7a0 ?Unregister@CSRUploadingLog@@SAHXZ
    // INLINE: 0041a3e0 ?CreateInstance@CSRUploadingLog@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00412cb0 ?DestroyInstance@CSRUploadingLog@@SGHPAX@Z
    // INLINE: 0040a810 ?HandleMessage@CSRUploadingLog@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041d0f0 ?RegisterScene@CSRUploadingLog@@SAHXZ
    MENU_SCENE_IN(CSRUploadingLog, CXUIBaseScene, L"UI_beta\\", L"SRUploadingLog")

    virtual int OnInit(void* data, int& isHandled);                        // 0x0042de90

    CXuiControl m_uploadingStatus;                                         // +0x54
};
// CSRUploadingLog::s_instance is 0x011e2720, s_file 0x011e2518.

// The last screen of the test version.
class CBetaEnd : public CXUIBaseScene
{
public:
    // INLINE: 00417c50 ??0CBetaEnd@@QAE@XZ
    CBetaEnd() {}
    // INLINE: 0040d840 ??1CBetaEnd@@QAE@XZ
    // INLINE: 0040da30 ??_GCBetaEnd@@QAEPAXI@Z
    ~CBetaEnd() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040d800 ??2CBetaEnd@@SAPAXI@Z
    // INLINE: 0040d820 ??3CBetaEnd@@SAXPAX@Z
    // INLINE: 0041e720 ?Register@CBetaEnd@@SAHXZ
    // INLINE: 0040d7f0 ?Unregister@CBetaEnd@@SAHXZ
    // INLINE: 0041afa0 ?CreateInstance@CBetaEnd@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00413d60 ?DestroyInstance@CBetaEnd@@SGHPAX@Z
    // INLINE: 0040d860 ?HandleMessage@CBetaEnd@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041e790 ?RegisterScene@CBetaEnd@@SAHXZ
    MENU_SCENE(CBetaEnd, CXUIBaseScene, L"BetaEnd")

    virtual int OnInit(void* data, int& isHandled);                        // 0x0043e5c0
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0043e5f0

};
// CBetaEnd::s_instance is 0x011e4c50, s_file 0x011e4a48.

// The form for telling the makers about a mistake in the game.
class CBugReport : public CXUIBaseScene
{
public:
    // INLINE: 00417ca0 ??0CBugReport@@QAE@XZ
    CBugReport() {}
    // INLINE: 0040dab0 ??1CBugReport@@QAE@XZ
    // INLINE: 0040dca0 ??_GCBugReport@@QAEPAXI@Z
    ~CBugReport() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040da70 ??2CBugReport@@SAPAXI@Z
    // INLINE: 0040da90 ??3CBugReport@@SAXPAX@Z
    // INLINE: 0041e820 ?Register@CBugReport@@SAHXZ
    // INLINE: 0040da60 ?Unregister@CBugReport@@SAHXZ
    // INLINE: 0041b020 ?CreateInstance@CBugReport@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00413d90 ?DestroyInstance@CBugReport@@SGHPAX@Z
    // INLINE: 0040dad0 ?HandleMessage@CBugReport@@UAEHPAUMenuMessage@@@Z
    // INLINE: 0041e890 ?RegisterScene@CBugReport@@SAHXZ
    MENU_SCENE(CBugReport, CXUIBaseScene, L"BetaBugs")
    // Open stands at 0x0073b8d0.
    MENU_SCENE_OPEN(CBugReport, true, false)

    virtual int OnInit(void* data, int& isHandled);                        // 0x0043e790
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0043e8d0
    virtual int OnSetFocus(MenuElement source, void* data, int& isHandled);// 0x0043eda0
    virtual int OnRender(void* data, int& isHandled);                      // 0x0043edd0

    CXuiControl m_btnLag;                                                  // +0x54
    CXuiControl m_btnVoice;                                                // +0x58
    CXuiControl m_btnBuy;                                                  // +0x5c
    CXuiControl m_btnTransitions;                                          // +0x60
    CXuiControl m_btnJoin;                                                 // +0x64
    CXuiControl m_btnFeedback;                                             // +0x68
    CXuiControl m_btnOther;                                                // +0x6c
    CXuiControl m_txtFeedbackSubmitted;                                    // +0x70
    char m_unknown74[0xc];                                                 // +0x74
};
// CBugReport::s_instance is 0x011e4e60, s_file 0x011e4c58.

// The names that go by.
class CXUICreditsList : public CXuiListImpl
{
public:
    // INLINE: 00423f40 ??0CXUICreditsList@@QAE@XZ
    CXUICreditsList() {}

    // Hands each message on to its function.
    // INLINE: 00423f60 ?HandleMessage@CXUICreditsList@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kInit, OnInit)
        MENU_MESSAGE(MenuMessage::kGetItemText, OnGetItemText)
        MENU_MESSAGE_KIND(MenuMessage::kGetItemCount, 0, OnGetItemCount)
        MENU_NOTICE(MenuNotice::kSelectionChanged, OnSelectionChanged)
        return CXuiListImpl::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 00425d90 ?Register@CXUICreditsList@@SAHXZ
    // INLINE: 0040d400 ?Unregister@CXUICreditsList@@SAHXZ
    // INLINE: 00425ae0 ?CreateInstance@CXUICreditsList@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 004254c0 ?DestroyInstance@CXUICreditsList@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CXUICreditsList, L"CreditsList", L"XuiList")

    int OnInit(void* data, int& isHandled);                                // 0x0045d380
    int OnGetItemText(void* data, int& isHandled);                         // 0x0045d6b0
    int OnGetItemCount(void* data, int& isHandled);                        // 0x0045d710
    int OnSelectionChanged(MenuElement source, void* data, int& isHandled);// 0x0045d3a0
    struct Line
    {
        SharedWString m_name;                                          // +0x00  a guess, like the next one
        SharedWString m_task;                                          // +0x04
    };

    std::vector<Line> m_lines;                                             // +0x08
};

// The names of the makers.
class CCredits : public CXUIBaseScene
{
public:
    // The names for one kind of work (a guess).
    struct Part
    {
        int                                m_unknown00;                // +0x00
        int                                m_unknown04;                // +0x04
        std::vector<CXUICreditsList::Line> m_lines;                    // +0x08
    };
    // INLINE: 004269f0 ??0CCredits@@QAE@XZ
    CCredits() {}
    // INLINE: 00426c10 ??1CCredits@@UAE@XZ
    // INLINE: 00426c60 ??_GCCredits@@UAEPAXI@Z
    virtual ~CCredits() { s_instance = 0; }

    // The functions of the macro: the class and the library.
    // INLINE: 0040d3c0 ??2CCredits@@SAPAXI@Z
    // INLINE: 0040d3e0 ??3CCredits@@SAXPAX@Z
    // INLINE: 00426e50 ?Register@CCredits@@SAHXZ
    // INLINE: 0040d390 ?Unregister@CCredits@@SAHXZ
    // INLINE: 00426d00 ?CreateInstance@CCredits@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040d3a0 ?DestroyInstance@CCredits@@SGHPAX@Z
    // INLINE: 00426a40 ?HandleMessage@CCredits@@UAEHPAUMenuMessage@@@Z
    // INLINE: 00426ec0 ?RegisterScene@CCredits@@SAHXZ
    MENU_SCENE(CCredits, CXUIBaseScene, L"Credits")

    virtual int OnInit(void* data, int& isHandled);                        // 0x0045f490
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x0045db40
    virtual void Update();                                                 // 0x0045eb00

    CXuiControl m_sRListCredits;                                           // +0x54
    std::vector<Part> m_parts;                                             // +0x58
    char m_unknown68[0x8];                                                 // +0x68
};
// CCredits::s_instance is 0x011e84b8, s_file 0x011e82b0.
