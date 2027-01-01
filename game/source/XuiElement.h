// The classes between the menu library of Windows (XUI) and the menus of the game: an object of the library has a handle, and a class of the
// game stands behind the handle and gets the messages. The names of the classes are those of the exe (type information); the names of their
// functions are ours, the texts of this file are written from what the exe does.
#pragma once

#include "GameMemory.h"
#include "XuiApi.h"
#include "XuiMessages.h"


// An object of the library. The game has copies of most small functions of these classes, although it hardly calls them.
class CXuiBase
{
public:
    // INLINE: 00408df0 ??0CXuiBase@@QAE@XZ
    CXuiBase() { m_element = 0; }

    // INLINE: 004274e0 ?GetElement@CXuiBase@@QBEPAUMenuElementHandle@@XZ
    MenuElement GetElement() const { return m_element; }
    // The part of the object that belongs to this class.
    // INLINE: 004274f0 ?Cast@CXuiBase@@QAEPAUMenuElementHandle@@PAUMenuClassEntry@@@Z
    MenuElement Cast(MenuClassHandle menuClass) { return XuiDynamicCast(m_element, menuClass); }

    MenuElement m_element;                                             // +0x00
};

class CXuiElement : public CXuiBase
{
public:
    // INLINE: 00408e00 ??0CXuiElement@@QAE@XZ
    CXuiElement() {}

    // Both stand in the exe, with the same content.
    // INLINE: 00427500 ?GetParent@CXuiElement@@QAEHPAPAUMenuElementHandle@@@Z
    int GetParent(MenuElement* parent) { return XuiElementGetParent(m_element, parent); }
    // INLINE: 00427510 ?GetParent@CXuiElement@@QAEHPAV1@@Z
    int GetParent(CXuiElement* parent) { return XuiElementGetParent(m_element, &parent->m_element); }
    // INLINE: 00427520 ?GetChild@CXuiElement@@QAEHPB_WPAPAUMenuElementHandle@@@Z
    int GetChild(const wchar_t* name, MenuElement* child) { return XuiElementGetChildById(m_element, name, child); }
    // INLINE: 00427540 ?GetChild@CXuiElement@@QAEHPB_WPAV1@@Z
    int GetChild(const wchar_t* name, CXuiElement* child) { return XuiElementGetChildById(m_element, name, &child->m_element); }
    // Plays the pictures from startFrame to stopFrame, beginning at initialFrame.
    // INLINE: 00427560 ?PlayTimeline@CXuiElement@@QAEHHHHHH@Z
    int PlayTimeline(int startFrame, int initialFrame, int stopFrame, int isLoop, int isRecursive)
    {
        return XuiElementPlayTimeline(m_element, startFrame, initialFrame, stopFrame, isLoop, isRecursive);
    }
    // The number of a named picture of the animation.
    // INLINE: 00427590 ?FindNamedFrame@CXuiElement@@QAEHPB_WPAH@Z
    int FindNamedFrame(const wchar_t* name, int* frame) { return XuiElementFindNamedFrame(m_element, name, frame); }
    // Shows or hides the element.
    // INLINE: 00408e10 ?Show@CXuiElement@@QAEHH@Z
    int Show(int isShown) { return ShowElement(m_element, isShown); }
    // INLINE: 004275b0 ?GetUserFocus@CXuiElement@@SAPAUMenuElementHandle@@E@Z
    static MenuElement GetUserFocus(unsigned char user) { return XuiElementGetUserFocus(user); }
    // INLINE: 004275c0 ?HasFocus@CXuiElement@@QAEHXZ
    int HasFocus() { return XuiElementHasFocus(m_element); }
};

class CXuiControl : public CXuiElement
{
public:
    // INLINE: 00408e30 ??0CXuiControl@@QAE@XZ
    CXuiControl() {}

    // INLINE: 004275d0 ?IsEnabled@CXuiControl@@QAEHXZ
    int IsEnabled() { return IsElementEnabled(m_element); }
    // Plays the looks between two named pictures, then again from the one in the middle.
    // INLINE: 004275e0 ?PlayVisualRange@CXuiControl@@QAEHPB_W00@Z
    int PlayVisualRange(const wchar_t* start, const wchar_t* loopStart, const wchar_t* end)
    {
        return XuiControlPlayVisualRange(m_element, start, loopStart, end);
    }
    // As if this player had pressed the button.
    // INLINE: 00408e60 ?Press@CXuiControl@@QAEHD@Z
    int Press(char user) { return PressElement(m_element, user); }
};

class CXuiScene : public CXuiControl
{
public:
    // The animation for coming in.
    // INLINE: 00427630 ?PlayToTransition@CXuiScene@@QAEHXZ
    int PlayToTransition() { return XuiScenePlayToTransition(m_element); }
    // The animation for coming back.
    // INLINE: 00427640 ?PlayBackToTransition@CXuiScene@@QAEHXZ
    int PlayBackToTransition() { return XuiScenePlayBackToTransition(m_element); }
};

class CXuiList : public CXuiControl
{
public:
    // INLINE: 00427600 ?GetSelection@CXuiList@@QAEHXZ
    int GetSelection() { return ::GetSelection(m_element, 0); }
    // INLINE: 00427610 ?SetItemCount@CXuiList@@QAEHHH@Z
    int SetItemCount(int first, int count) { return ::SetItemCount(m_element, first, count); }
};

class CXuiListItem : public CXuiControl
{
};

// The object of the game that stands behind an element. Each class has a list of messages (HandleMessage) and a function for each of them;
// such a function sets isHandled when nobody else shall get the message, and returns an error code.
class CXuiElementImplBase
{
public:
    // What the library calls for a message.
    // INLINE: 00409680 ?OnMessage@CXuiElementImplBase@@UAEHPAUMenuMessage@@@Z
    virtual int OnMessage(MenuMessage* message) { return HandleMessage(message); }
    // INLINE: 00409690 ?HandleMessage@CXuiElementImplBase@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message) { return 0; }

    // The function that the library knows: hands the message to the object.
    // INLINE: 00408ee0 ?ReceiveMessage@CXuiElementImplBase@@SGHPAUMenuElementHandle@@PAUMenuMessage@@PAX@Z
    static int __stdcall ReceiveMessage(MenuElement element, MenuMessage* message, void* object)
    {
        return ((CXuiElementImplBase*)object)->OnMessage(message);
    }
};

class CXuiControlImpl : public CXuiElementImplBase, public CXuiControl
{
};

class CXuiListImpl : public CXuiElementImplBase, public CXuiList
{
};

class CXuiListItemImpl : public CXuiElementImplBase, public CXuiListItem
{
};

class CXuiSceneImpl : public CXuiElementImplBase, public CXuiScene
{
};

// What a screen sends to a list: the line that it shall show.
struct MenuShowItem
{
    int  m_item;                                                       // +0x00
    bool m_isMouseOver;                                                // +0x04  a guess
};

// The entries of a list of messages. Each passes one message on to a function of the class.
#define MENU_MESSAGE(number, function) \
    if (message->m_id == number) \
    { \
        void* data = message->m_data; \
        return function(data, message->m_isHandled); \
    }
// The data begins with a number that says what is asked for.
#define MENU_MESSAGE_KIND(number, kind, function) \
    if (message->m_id == number && *(int*)message->m_data == kind) \
    { \
        void* data = message->m_data; \
        return function(data, message->m_isHandled); \
    }
// For MenuMessage::kShowItem.
#define MENU_MESSAGE_SHOW(number, function) \
    if (message->m_id == number) \
    { \
        MenuShowItem* data = (MenuShowItem*)message->m_data; \
        return function(data->m_item, data->m_isMouseOver, message->m_isHandled); \
    }
// The data is one number, which the function gets itself.
#define MENU_MESSAGE_VALUE(number, function) \
    if (message->m_id == number) \
    { \
        int* data = (int*)message->m_data; \
        return function(*data, message->m_isHandled); \
    }
// The function gets the message as it is.
#define MENU_MESSAGE_WHOLE(number, function) \
    if (message->m_id == number) \
        return function(message);
// Something that happened to an object of the screen.
#define MENU_NOTICE(number, function) \
    if (message->m_id == MenuMessage::kNotice && ((MenuNotice*)message->m_data)->m_kind == number) \
    { \
        MenuNotice* notice = (MenuNotice*)message->m_data; \
        void* data = notice->m_data; \
        return function(notice->m_source, data, message->m_isHandled); \
    }
#define MENU_NOTICE_PRESS(number, function) \
    if (message->m_id == MenuMessage::kNotice && ((MenuNotice*)message->m_data)->m_kind == number) \
    { \
        MenuNotice* notice = (MenuNotice*)message->m_data; \
        return function(notice->m_source, notice->m_data, message->m_isHandled); \
    }

// What the library needs of a class: its name in the menu files, and functions that create and remove an object. For classes whose
// objects lie in the heap of the game.
#define MENU_CLASS_FUNCTIONS(Class, name, baseName) \
    static int Register() \
    { \
        MenuClass menuClass; \
        memset(&menuClass, 0, sizeof(menuClass)); \
        menuClass.m_name = name; \
        menuClass.m_baseName = baseName; \
        menuClass.m_create = Class::CreateInstance; \
        menuClass.m_destroy = Class::DestroyInstance; \
        menuClass.m_receive = Class::ReceiveMessage; \
        menuClass.m_numProperties = 0; \
        menuClass.m_properties = 0; \
        MenuClassHandle handle; \
        int result = XuiRegisterClass(&menuClass, &handle); \
        if (result < 0) \
            return result; \
        return 0; \
    } \
    static int Unregister() { return XuiUnregisterClass(name); } \
    static int __stdcall CreateInstance(MenuElement element, void** object) \
    { \
        *object = 0; \
        Class* created = new Class; \
        if (created == 0) \
            return kMenuOutOfMemory; \
        created->m_element = element; \
        *object = created; \
        return 0; \
    } \
    static int __stdcall DestroyInstance(void* object) \
    { \
        delete (Class*)object; \
        return 0; \
    }
