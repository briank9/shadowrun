// A screen of the menus. Only what the commands of the menus use; the classes come when their files are built.
// The names of the classes are those of the exe, except MenuScene and MenuSceneOf, which are ours.
#pragma once

#include "MenuSceneManager.h"
#include "SharedWString.h"
#include "XuiApi.h"

struct MenuScene
{
    virtual void Vf00();
    virtual void Vf01();
    virtual void Vf02();
    virtual void Vf03();
    virtual void Vf04();
    virtual void Vf05();
    virtual void Vf06();
    virtual void Vf07();
    virtual void Vf08();
    virtual void Vf09();
    virtual void Vf0A();
    virtual void Vf0B();
    virtual void Vf0C();
    virtual void Vf0D();
    virtual void Vf0E();
    virtual void Vf0F();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();

    // INLINE: 0073b590 ?SetUser@MenuScene@@QAEXH@Z
    void SetUser(int user) { m_user = user; }
    // INLINE: 0073b5a0 ?SetOtherUser@MenuScene@@QAEXULocalUserIndex@Netlib@@@Z
    void SetOtherUser(Netlib::LocalUserIndex user) { m_otherUser = user; }

    MenuElement            m_element;                                  // +0x04
    char                   m_unknown08[0x1c];                          // +0x08
    bool                   m_unknown24;                                // +0x24  handed on to the function that shows the mouse cursor
    char                   m_unknown25[2];                             // +0x25
    bool                   m_unknown27;                                // +0x27  the two switches of LoadScene
    bool                   m_unknown28;                                // +0x28
    int                    m_user;                                     // +0x2c  whose screen it is
    Netlib::LocalUserIndex m_otherUser;                                // +0x30  not understood, mostly nobody
};

// A screen that shows an alert.
struct AlertScene : public MenuScene
{
    virtual void ShowAlert(int alert);                                 // 0x004403d0 of CToast, 0x00440440 of CAsserts

    // INLINE: 0073b570 ?SetAlertUser@AlertScene@@QAEXH@Z
    void SetAlertUser(int user) { m_alertUser = user; }
    // INLINE: 0073ba70 ?SetText@AlertScene@@QAEAAVSharedWString@@ABV2@@Z
    SharedWString& SetText(const SharedWString& text) { return m_text = text.m_text; }
    // INLINE: 0073b580 ?SetUnknown8C@AlertScene@@QAEXH@Z
    void SetUnknown8C(int value) { m_unknown8C = value; }

    char          m_unknown34[0x20];                                   // +0x34
    int           m_alert;                                             // +0x54  its number (a guess)
    int           m_alertUser;                                         // +0x58
    SharedWString m_text;                                              // +0x5c
    char          m_unknown60[0x2c];                                   // +0x60
    int           m_unknown8C;                                         // +0x8c  the additional value of the command, only of CAsserts
};

// A screen that lies over a running match, in the list of sr::XUIHudManager. The names of its functions are ours.
struct CSRInGameScene : public MenuScene
{
    virtual void Show() = 0;                                           // it is the topmost one now
    virtual void Close() = 0;
    virtual bool IsPartOfHud() = 0;                                    // true only for CSRSmartlinkHUD
    // INLINE: 0040fc20 ?IsClosed@CSRInGameScene@@UAE_NXZ
    virtual bool IsClosed() { return m_state == kClosed; }

    enum { kShown = 1, kClosed = 3, kClosing = 4 };

    char m_unknown34[0x20];                                            // +0x34
    int  m_state;                                                      // +0x54
};

// What every screen of the type T has: the file, the one object and the function that opens it. When the screen is already open, it only
// gets the new users and plays its animation for coming in, or the one for coming back.
template <class T, bool kUnknown1, bool kUnknown2, class Base = MenuScene>
struct MenuSceneOf : public Base
{
    // Loads the screen, or brings it back when it is open under another one. Returns 0 when it is already in front.
    static int Open(Netlib::LocalUserIndex user, Netlib::LocalUserIndex otherUser, bool isForward)
    {
        if (s_instance)
        {
            CXUISceneManager* manager = CXUISceneManager::s_instance;
            if (manager->m_lastScene == s_instance && manager->m_openScene == 0)
                return 0;
            if (manager->m_openScene == s_instance)
                return 0;
            s_instance->SetUser(user.GetValue());
            s_instance->SetOtherUser(otherUser);
            struct
            {
                int                    m_user;
                Netlib::LocalUserIndex m_otherUser;
            } users;
            users.m_user = user.GetValue();
            users.m_otherUser = otherUser;
            MenuMessage message;
            ChangeDataMessage content;
            InitChangeDataMessage(&message, &content, &users);
            int result = XuiSendMessage(s_instance->m_element, &message);
            int first, last;
            if (isForward)
            {
                if (XuiElementFindNamedFrame(s_instance->m_element, L"TransTo", &first) == 0
                    && XuiElementFindNamedFrame(s_instance->m_element, L"EndTransTo", &last) == 0 && first != -1 && last != -1)
                    XuiElementPlayTimeline(s_instance->m_element, first, first, last, 0, 1);
            }
            else
            {
                if (XuiElementFindNamedFrame(s_instance->m_element, L"TransBackTo", &first) == 0
                    && XuiElementFindNamedFrame(s_instance->m_element, L"EndTransBackTo", &last) == 0 && first != -1 && last != -1)
                    XuiElementPlayTimeline(s_instance->m_element, first, first, last, 0, 1);
            }
            return result;
        }
        int result = CXUISceneManager::s_instance->LoadScene(L"srshell.xzp", s_file, kUnknown1, kUnknown2, user.GetValue(), otherUser);
        if (result == 0 && s_instance)
        {
            s_instance->m_unknown27 = kUnknown1;
            s_instance->m_unknown28 = kUnknown2;
        }
        return result;
    }

    // The same, always with the animation for coming in.
    static int Open(Netlib::LocalUserIndex user, Netlib::LocalUserIndex otherUser) { return Open(user, otherUser, true); }

    static T*      s_instance;
    static wchar_t s_file[260];
};

// The first screen: press a button. And the main menu.
struct CSRLogo : public MenuSceneOf<CSRLogo, true, false> {};          // 0x011e1acc, file 0x011e18c4
struct CSRMainMenu : public MenuSceneOf<CSRMainMenu, true, false> {};  // 0x011e1cd8, file 0x011e1ad0
struct CBugReport : public MenuSceneOf<CBugReport, true, false> {};    // 0x011e4e60, file 0x011e4c58
struct CSRNullScreen : public MenuSceneOf<CSRNullScreen, false, false> {}; // 0x011e2300, file 0x011e20f8
struct CSettings : public MenuSceneOf<CSettings, true, false> {};      // 0x011e39b0, file 0x011e37a8

// The menu while the game is paused.
struct CSRPauseMenu : public MenuSceneOf<CSRPauseMenu, false, false, CSRInGameScene> // 0x011e71d0, file 0x011e6fc8
{
    // Shows the normal buttons again and hides the question whether the player really wants to leave.
    int ShowMainButtons();                                             // 0x0044fe80
};

// The statistics of the match.
struct CStats : public MenuSceneOf<CStats, false, false, CSRInGameScene> {}; // 0x011e5708, file 0x011e5500

// A small notice.
struct CToast : public MenuSceneOf<CToast, true, true, AlertScene> {}; // 0x011e52ec, file 0x011e4ed8
// A box with an alert, which one has to answer.
struct CAsserts : public MenuSceneOf<CAsserts, true, true, AlertScene> {}; // 0x011e52e8, file 0x011e50e0

struct XUIMessageBox : public MenuSceneOf<XUIMessageBox, true, false>  // 0x011e82a0, file 0x011e8098
{
    void Show(int text, bool unknown1, bool unknown2, bool unknown3, bool unknown4); // 0x0045c2f0
    void Show(const wchar_t* text, int unknown1, bool unknown2, bool unknown3, bool unknown4, bool unknown5); // 0x0045c670

    // INLINE: 0073b560 ?SetPurpose@XUIMessageBox@@QAEXH@Z
    void SetPurpose(int purpose) { m_purpose = purpose; }

    char m_unknown34[0x54];                                            // +0x34
    int  m_purpose;                                                    // +0x88  what the answer is for
};
