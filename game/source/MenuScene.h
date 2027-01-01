// The base classes of the screens of the menus. A screen is a file of the menu library (<name>.xur in the package srshell.xzp) and a class that
// gets its messages. The names of the classes are those of the exe (type information); the names of the functions and members are ours,
// members of a control carry the name that the control has in the file.
#pragma once

#include "MenuSceneManager.h"
#include "SharedWString.h"
#include "XuiElement.h"

#include <string.h>
#include <wchar.h>

// INLINE: 00411960 ??$wcscpy_s@$0BAE@@@YAHAAY0BAE@_WPB_W@Z
// INSTANTIATE: template errno_t __cdecl wcscpy_s<260>(wchar_t (&)[260], const wchar_t*);
// INLINE: 00411980 ??$wcscat_s@$0BAE@@@YAHAAY0BAE@_WPB_W@Z
// INSTANTIATE: template errno_t __cdecl wcscat_s<260>(wchar_t (&)[260], const wchar_t*);

// The sounds of the menus. The first one can be switched off.
void PlayHighlightSound();                                             // 0x004277b0
void PlayRoundTimerSound();                                            // 0x004277e0
void PlayBackSound();                                                  // 0x00427800
void PlayCollapseSound();                                              // 0x00427820

// What all screens have: the buttons of the controller at the lower edge, two lines of help, and the object that had the focus last.
class CXUIBaseScene : public CXuiSceneImpl
{
public:
    enum { kTimerNumber = 1007 };

    // INLINE: 00415480 ??0CXUIBaseScene@@QAE@XZ
    CXUIBaseScene() : m_user(Netlib::LocalUserIndex::kNobody), m_otherUser(Netlib::LocalUserIndex::kNobody), m_previousScene(0)
    {
        m_unknown24 = true;
        m_changesHelp = false;
        m_unknown25 = false;
        m_focus = 0;
        m_restoresFocus = false;
    }

    // The functions for the messages that every screen can get. The data of OnInit are a user and another one (SceneUsers).
    virtual int OnInit(void* data, int& isHandled);                        // 0x004281e0
    virtual int OnPress(MenuElement source, void* data, int& isHandled);   // 0x004285b0
    virtual int OnSetFocus(MenuElement source, void* data, int& isHandled); // 0x00427860
    virtual int OnKillFocus(MenuElement source, void* data, int& isHandled); // 0x00427970
    // INLINE: 00409900 ?OnTransitionEnd@CXUIBaseScene@@UAEHHAAH@Z
    virtual int OnTransitionEnd(int value, int& isHandled) { return 0; }
    virtual int OnRender(void* data, int& isHandled);                      // 0x00428470
    virtual int OnTimer(void* data, int& isHandled);                       // 0x00427980
    virtual int OnNavigate(void* data, int& isHandled);                    // 0x00427850
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled); // 0x00427990
    virtual int OnSliderChanged(MenuElement source, void* data, int& isHandled); // 0x004279a0
    // The player has answered a message box.
    virtual int OnAnswer(void* data, int& isHandled);                      // 0x004279b0
    virtual int OnShown(void* data, int& isHandled);                       // 0x004279c0
    virtual int OnCanTakeFocus(void* data, int& isHandled);                // 0x00427830
    virtual int OnAnimationEnd(int value, int& isHandled);                 // 0x004279e0
    virtual int OnMouseOver(MenuMessage* message);                         // 0x004279f0
    // INLINE: 00409b90 ?StartAnimation@CXUIBaseScene@@UAEXXZ
    virtual void StartAnimation() {}
    // Called for each picture while the screen is open.
    virtual void Update();                                                 // 0x004279d0
    // Called when this screen is the active one again: the focus is set anew.
    // INLINE: 00409910 ?UpdateButtons@CXUIBaseScene@@UAEXXZ
    virtual void UpdateButtons() { m_restoresFocus = true; }

    // INLINE: 0073b590 ?SetUser@CXUIBaseScene@@QAEXH@Z
    void SetUser(int user) { m_user = user; }
    // INLINE: 0073b5a0 ?SetOtherUser@CXUIBaseScene@@QAEXULocalUserIndex@Netlib@@@Z
    void SetOtherUser(Netlib::LocalUserIndex user) { m_otherUser = user; }

    // Goes back to the screen that was shown before.
    int  ReturnToPrevious(int unused);                                     // 0x00427780
    void PlayOpening();                                                    // 0x00427b70
    void PlayReturn();                                                     // 0x00427ba0
    void RestoreFocus();                                                   // 0x00427bd0
    void FocusObject(MenuElement element);                                 // 0x00427ca0
    // Looks for an element by its name, also within the other ones.
    int  FindInChildren(MenuElement parent, const wchar_t* name, MenuElement* element); // 0x00427ab0
    int  FindElement(const wchar_t* name, MenuElement* element);           // 0x00427b20
    // Shows the help for the chosen entry of a list.
    void ShowItemHelp(MenuElement list);                                   // 0x00427cc0

    CXuiControl            m_pcGuideButton;                                // +0x08
    CXuiControl            m_xboxBackButton;                               // +0x0c
    CXuiControl            m_xboxSelectButton;                             // +0x10
    CXuiControl            m_xboxPartyButton;                              // +0x14
    CXuiControl            m_xboxXButton;                                  // +0x18
    CXuiControl            m_txtHelp;                                      // +0x1c
    CXuiControl            m_txtHelp1;                                     // +0x20
    bool                   m_unknown24;                                    // +0x24  handed on to the function that shows the mouse cursor
    bool                   m_unknown25;                                    // +0x25
    char                   m_unknown26;                                    // +0x26
    bool                   m_unknown27;                                    // +0x27  the two switches of LoadScene
    bool                   m_unknown28;                                    // +0x28
    int                    m_user;                                         // +0x2c  whose screen it is
    Netlib::LocalUserIndex m_otherUser;                                    // +0x30  not understood, mostly nobody
    bool                   m_changesHelp;                                  // +0x34  another line of help has to come in
    CXUIBaseScene*         m_previousScene;                                // +0x38  the screen to go back to (a guess)
    int                    m_stopFrame;                                    // +0x3c
    int                    m_returnFrame;                                  // +0x40
    int                    m_endReturnFrame;                               // +0x44
    MenuElement            m_firstFocus;                                   // +0x48  gets the focus when nothing had it
    MenuElement            m_focus;                                        // +0x4c  had the focus last
    bool                   m_restoresFocus;                                // +0x50
};

// The users that a screen is opened for.
struct SceneUsers
{
    int                    m_user;                                         // +0x00
    Netlib::LocalUserIndex m_otherUser;                                    // +0x04
};

// The list of messages of a screen; all screens have the same.
#define MENU_SCENE_MESSAGES \
    MENU_MESSAGE(MenuMessage::kInit, OnInit) \
    MENU_NOTICE(MenuNotice::kGotFocus, OnSetFocus) \
    MENU_NOTICE(MenuNotice::kLostFocus, OnKillFocus) \
    MENU_MESSAGE_VALUE(MenuMessage::kTransitionEnd, OnTransitionEnd) \
    MENU_MESSAGE(MenuMessage::kRender, OnRender) \
    MENU_MESSAGE(MenuMessage::kTimer, OnTimer) \
    MENU_MESSAGE(MenuMessage::kNavigate, OnNavigate) \
    MENU_NOTICE(MenuNotice::kSelectionChanged, OnSelectionChanged) \
    MENU_NOTICE(MenuNotice::kSliderChanged, OnSliderChanged) \
    MENU_NOTICE_PRESS(MenuNotice::kPressed, OnPress) \
    MENU_MESSAGE(MenuMessage::kAnswer, OnAnswer) \
    MENU_MESSAGE(MenuMessage::kShown, OnShown) \
    MENU_MESSAGE(MenuMessage::kCanTakeFocus, OnCanTakeFocus) \
    MENU_MESSAGE_VALUE(MenuMessage::kAnimationEnd, OnAnimationEnd) \
    MENU_MESSAGE_WHOLE(MenuMessage::kMouseOver, OnMouseOver)

// What every screen has besides: its list of messages, its memory, its file and the one object. Base is its base class, folder the one of
// the file within the package.
#define MENU_SCENE(Class, Base, name) MENU_SCENE_IN(Class, Base, L"", name)
#define MENU_SCENE_IN(Class, Base, folder, name) \
    virtual int HandleMessage(MenuMessage* message) \
    { \
        MENU_SCENE_MESSAGES \
        return Base::HandleMessage(message); \
    } \
    static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap.m_heap); } \
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_uiHeap.m_heap); } \
    MENU_CLASS_FUNCTIONS(Class, name, L"XuiScene") \
    static int RegisterScene() \
    { \
        wchar_t file[260]; \
        Register(); \
        wcscpy_s(file, folder); \
        wcscat_s(file, name); \
        wcscat_s(file, L".xur"); \
        wcscpy_s(s_file, file); \
        return 0; \
    } \
    static Class*  s_instance; \
    static wchar_t s_file[260];

// The function that opens a screen. Loads the screen, or brings it back when it is open under another one: then it only gets the new users
// and plays its animation for coming in, or the one for coming back. Returns 0 when it is already in front.
#define MENU_SCENE_OPEN(Class, unknown1, unknown2) \
    static int Open(Netlib::LocalUserIndex user, Netlib::LocalUserIndex otherUser, bool isForward) \
    { \
        if (s_instance) \
        { \
            CXUISceneManager* manager = CXUISceneManager::s_instance; \
            if (manager->m_lastScene == s_instance && manager->m_openScene == 0) \
                return 0; \
            if (manager->m_openScene == s_instance) \
                return 0; \
            s_instance->SetUser(user.GetValue()); \
            s_instance->SetOtherUser(otherUser); \
            SceneUsers users; \
            users.m_user = user.GetValue(); \
            users.m_otherUser = otherUser; \
            MenuMessage message; \
            InitMessageData content; \
            SetInitMessage(&message, &content, &users); \
            int result = XuiSendMessage(s_instance->m_element, &message); \
            int first, last; \
            if (isForward) \
            { \
                if (XuiElementFindNamedFrame(s_instance->m_element, L"TransTo", &first) == 0 \
                    && XuiElementFindNamedFrame(s_instance->m_element, L"EndTransTo", &last) == 0 && first != -1 && last != -1) \
                    XuiElementPlayTimeline(s_instance->m_element, first, first, last, 0, 1); \
            } \
            else \
            { \
                if (XuiElementFindNamedFrame(s_instance->m_element, L"TransBackTo", &first) == 0 \
                    && XuiElementFindNamedFrame(s_instance->m_element, L"EndTransBackTo", &last) == 0 && first != -1 && last != -1) \
                    XuiElementPlayTimeline(s_instance->m_element, first, first, last, 0, 1); \
            } \
            return result; \
        } \
        int result = CXUISceneManager::s_instance->LoadScene(L"srshell.xzp", s_file, unknown1, unknown2, user.GetValue(), otherUser); \
        if (result == 0 && s_instance) \
        { \
            s_instance->m_unknown27 = unknown1; \
            s_instance->m_unknown28 = unknown2; \
        } \
        return result; \
    } \
    static int Open(Netlib::LocalUserIndex user, Netlib::LocalUserIndex otherUser) { return Open(user, otherUser, true); }

// A screen that lies over a running match, in the list of sr::XUIHudManager.
class CSRInGameScene : public CXUIBaseScene
{
public:
    enum { kShown = 1, kClosed = 3, kClosing = 4 };

    CSRInGameScene();                                                      // 0x0044f6b0
    virtual ~CSRInGameScene();                                             // 0x0044f660
    virtual void Show() = 0;                                               // it is the topmost one now
    virtual void Close() = 0;
    virtual bool IsPartOfHud() = 0;                                        // true only for CSRSmartlinkHUD
    // INLINE: 0040fc20 ?IsClosed@CSRInGameScene@@UAE_NXZ
    virtual bool IsClosed() { return m_state == kClosed; }

    int m_state;                                                           // +0x54
};
