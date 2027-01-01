// The controls that all screens of the menus use: buttons, lines of lists, the field with arrows for choosing a value, and the bases of the lists.
// The names of the classes are those of the exe (type information), the names of the functions and members are ours.
#pragma once

#include "SharedWString.h"
#include "XuiElement.h"

#include <string.h>

// A line of a list. Keeps a text.
class CSRListItem : public CXuiListItemImpl
{
public:
    // INLINE: 004154d0 ??0CSRListItem@@QAE@XZ
    CSRListItem() {}

    // Hands each message on to its function.
    // INLINE: 004154f0 ?HandleMessage@CSRListItem@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kCanTakeFocus, OnCanTakeFocus)
        MENU_MESSAGE(MenuMessage::kGetText, OnGetText)
        MENU_MESSAGE(MenuMessage::kSetText, OnSetText)
        MENU_MESSAGE_WHOLE(MenuMessage::kMouseOver, OnMouseOver)
        return CXuiListItemImpl::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 00420340 ?Register@CSRListItem@@SAHXZ
    // INLINE: 004096c0 ?Unregister@CSRListItem@@SAHXZ
    // INLINE: 0041f530 ?CreateInstance@CSRListItem@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0041c940 ?DestroyInstance@CSRListItem@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CSRListItem, L"SRListItem", L"XuiListItem")

    // Nothing to say, the library decides.
    int OnCanTakeFocus(void* data, int& isHandled);                        // 0x00427de0
    int OnGetText(void* data, int& isHandled);                             // 0x00428510
    int OnSetText(void* data, int& isHandled);                             // 0x00427df0
    // Tells the list when the mouse moves over the line.
    int OnMouseOver(MenuMessage* message);                                 // 0x00428530

    SharedWString m_text;                                                  // +0x08
};

// A button. Keeps a text.
class CSRBaseButton : public CXuiControlImpl
{
public:
    // Hands each message on to its function.
    // INLINE: 004155a0 ?HandleMessage@CSRBaseButton@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kGetText, OnGetText)
        MENU_MESSAGE(MenuMessage::kSetText, OnSetText)
        return CXuiControlImpl::HandleMessage(message);
    }

    virtual int OnGetText(void* data, int& isHandled);                     // 0x00428590
    virtual int OnSetText(void* data, int& isHandled);                     // 0x00427e10

    SharedWString m_text;                                                  // +0x08
};

// The button that does something.
class CSRButton : public CSRBaseButton
{
public:
    // INLINE: 00419fd0 ??0CSRButton@@QAE@XZ
    CSRButton() {}

    // Hands each message on to its function.
    // INLINE: 00419ff0 ?HandleMessage@CSRButton@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kGetText, OnGetText)
        MENU_MESSAGE(MenuMessage::kSetText, OnSetText)
        return CSRBaseButton::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 004203b0 ?Register@CSRButton@@SAHXZ
    // INLINE: 004096e0 ?Unregister@CSRButton@@SAHXZ
    // INLINE: 0041f5a0 ?CreateInstance@CSRButton@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0041c990 ?DestroyInstance@CSRButton@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CSRButton, L"CSRButton", L"XuiButton")
};

// The button that leads to another screen.
class CSRNavButton : public CSRBaseButton
{
public:
    // INLINE: 00415640 ??0CSRNavButton@@QAE@XZ
    CSRNavButton() {}

    // Hands each message on to its function.
    // INLINE: 00415660 ?HandleMessage@CSRNavButton@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kGetText, OnGetText)
        MENU_MESSAGE(MenuMessage::kSetText, OnSetText)
        return CSRBaseButton::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 00420420 ?Register@CSRNavButton@@SAHXZ
    // INLINE: 00409700 ?Unregister@CSRNavButton@@SAHXZ
    // INLINE: 0041f610 ?CreateInstance@CSRNavButton@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0041c9e0 ?DestroyInstance@CSRNavButton@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CSRNavButton, L"CSRNavButton", L"XuiNavButton")
};

// A control that never gets the focus.
class CSRUnfocusedControl : public CXuiControlImpl
{
public:
    // INLINE: 00409860 ??0CSRUnfocusedControl@@QAE@XZ
    CSRUnfocusedControl() {}

    // Hands each message on to its function.
    // INLINE: 00412a10 ?HandleMessage@CSRUnfocusedControl@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kCanTakeFocus, OnCanTakeFocus)
        return CXuiControlImpl::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 00415830 ?Register@CSRUnfocusedControl@@SAHXZ
    // INLINE: 00409830 ?Unregister@CSRUnfocusedControl@@SAHXZ
    // INLINE: 004129a0 ?CreateInstance@CSRUnfocusedControl@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00409840 ?DestroyInstance@CSRUnfocusedControl@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CSRUnfocusedControl, L"SRUnfocusedControl", L"XuiControl")

    int OnCanTakeFocus(void* data, int& isHandled)
    {
        isHandled = 1;
        *(int*)data = 0;
        return 0;
    }
};

// The button for a race.
class CRaceButton : public CXuiControlImpl
{
public:
    // INLINE: 0040bac0 ??0CRaceButton@@QAE@XZ
    CRaceButton() {}

    // Hands each message on to its function.
    // INLINE: 0040bad0 ?HandleMessage@CRaceButton@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE_WHOLE(MenuMessage::kMouseOver, OnMouseOver)
        return CXuiControlImpl::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 00416a20 ?Register@CRaceButton@@SAHXZ
    // INLINE: 0040ba90 ?Unregister@CRaceButton@@SAHXZ
    // INLINE: 00412fb0 ?CreateInstance@CRaceButton@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 0040baa0 ?DestroyInstance@CRaceButton@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CRaceButton, L"SRRaceButton", L"XuiNavButton")

    // Shows the help text of the race.
    int OnMouseOver(MenuMessage* message);                                 // 0x00432ce0
};

// A field with arrows for choosing a value (spinner): a list of which only the chosen entry can be seen.
class CXUIBaseSpinner : public CXuiListImpl
{
public:
    // Hands each message on to its function.
    // INLINE: 00412860 ?HandleMessage@CXUIBaseSpinner@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE(MenuMessage::kInit, OnInit)
        MENU_MESSAGE(MenuMessage::kSetSelection, OnSetSelection)
        MENU_MESSAGE_WHOLE(MenuMessage::kMouseOver, OnMouseOver)
        MENU_MESSAGE(MenuMessage::kRender, OnRender)
        return CXuiListImpl::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 0041a0e0 ?Register@CXUIBaseSpinner@@SAHXZ
    // INLINE: 00409710 ?Unregister@CXUIBaseSpinner@@SAHXZ
    // INLINE: 004156e0 ?CreateInstance@CXUIBaseSpinner@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00409720 ?DestroyInstance@CXUIBaseSpinner@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CXUIBaseSpinner, L"SRSpinner", L"XuiCommonList")

    int OnInit(void* data, int& isHandled);                                // 0x00427e30
    // Not while the field is switched off.
    int OnSetSelection(void* data, int& isHandled);                        // 0x00427e70
    // Hands the mouse on to the arrows and the entry.
    int OnMouseOver(MenuMessage* message);                                 // 0x00427e90
    // The animation for mouse over it, focus or neither.
    int OnRender(void* data, int& isHandled);                              // 0x00427f90

    CXuiControl m_control;                                                 // +0x08  the library's own part of the element
    bool        m_isMouseMessage;                                          // +0x0c  the mouse message is being handed on
    bool        m_isMouseOver;                                             // +0x0d
};

// The entry in the middle of the field.
class CXUIBaseSpinnerItem : public CXuiListItemImpl
{
public:
    // INLINE: 00409780 ??0CXUIBaseSpinnerItem@@QAE@XZ
    CXUIBaseSpinnerItem() {}

    // Hands each message on to its function.
    // INLINE: 00409790 ?HandleMessage@CXUIBaseSpinnerItem@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE_WHOLE(MenuMessage::kMouseOver, OnMouseOver)
        MENU_MESSAGE(MenuMessage::kCanTakeFocus, OnCanTakeFocus)
        return CXuiListItemImpl::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 00415750 ?Register@CXUIBaseSpinnerItem@@SAHXZ
    // INLINE: 00409750 ?Unregister@CXUIBaseSpinnerItem@@SAHXZ
    // INLINE: 004128c0 ?CreateInstance@CXUIBaseSpinnerItem@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 00409760 ?DestroyInstance@CXUIBaseSpinnerItem@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CXUIBaseSpinnerItem, L"SRSpinnerItem", L"XuiListItem")

    int OnMouseOver(MenuMessage* message);                                 // 0x00428040
    int OnCanTakeFocus(void* data, int& isHandled);                        // 0x004280a0
};

// An arrow of the field.
class CXUIBaseSpinnerArrow : public CXuiControlImpl
{
public:
    // INLINE: 00409800 ??0CXUIBaseSpinnerArrow@@QAE@XZ
    CXUIBaseSpinnerArrow() {}

    // Hands each message on to its function.
    // INLINE: 00409810 ?HandleMessage@CXUIBaseSpinnerArrow@@UAEHPAUMenuMessage@@@Z
    virtual int HandleMessage(MenuMessage* message)
    {
        MENU_MESSAGE_WHOLE(MenuMessage::kMouseOver, OnMouseOver)
        return CXuiControlImpl::HandleMessage(message);
    }
    // The functions of the macro: the class and the library.
    // INLINE: 004157c0 ?Register@CXUIBaseSpinnerArrow@@SAHXZ
    // INLINE: 004097d0 ?Unregister@CXUIBaseSpinnerArrow@@SAHXZ
    // INLINE: 00412930 ?CreateInstance@CXUIBaseSpinnerArrow@@SGHPAUMenuElementHandle@@PAPAX@Z
    // INLINE: 004097e0 ?DestroyInstance@CXUIBaseSpinnerArrow@@SGHPAX@Z
    MENU_CLASS_FUNCTIONS(CXUIBaseSpinnerArrow, L"SRSpinnerArrow", L"XuiScrollEnd")

    int OnMouseOver(MenuMessage* message);                                 // 0x00428100
};

// The base of most lists of the game.
class CSRBaseList : public CXuiListImpl
{
public:

    // Only while the list is switched on.
    virtual int OnCanTakeFocus(void* data, int& isHandled);                // 0x00427d70
    // The sound for a new choice.
    virtual int OnSelectionChanged(MenuElement source, void* data, int& isHandled); // 0x00427dc0
};

// A list with several columns, whose texts lie in two tables of the screen. Not a CXuiListImpl.
class CXUIMultiColDisplayList : public CXuiElementImplBase, public CXuiList
{
public:
    // The texts of one entry.
    struct Line
    {
        enum { kNumColumns = 12, kTextSize = 260 };

        wchar_t m_texts[kNumColumns][kTextSize];                           // +0x0000
        char    m_unknown1860[0x210];                                      // +0x1860
    };

    CXUIMultiColDisplayList()
    {
        m_lines = 0;
        m_numItems = 0;
    }


    virtual int OnInit(void* data, int& isHandled);                        // 0x00427a00  does nothing
    virtual int OnItemClicked(MenuElement source, void* data, int& isHandled); // 0x00427a30  does nothing
    virtual int OnGetItemText(void* data, int& isHandled);                 // 0x00427a40
    virtual int OnGetItemPicture(void* data, int& isHandled);              // 0x00427a80  does nothing
    virtual int OnGetItemCount(void* data, int& isHandled);                // 0x00427a90
    virtual int UpdateItemCount();                                         // 0x00427a10  tells the element the new number of entries

    int   m_numItems;                                                      // +0x08
    Line* m_lines;                                                         // +0x0c
};
