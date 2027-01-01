// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// CXUIBaseScene.cpp - the name is ours. The second file of the menus: the base classes of the screens and of the lists, at 0x00427240 and up
// in the exe. Only the part up to 0x00428000 is built so far, the rest goes on with CXUIBaseSpinnerItem::OnMouseOver at 0x00428040.
// CHECKED ELSEWHERE: 004154f0 00412860 (the first file of the menus calls the functions that stand here and come inline)
#include "MenuScene.h"
#include "MenuControls.h"
#include "SrApplicationMenus.h"
#include "XuiMessages.h"

#include <stdio.h>
#include <string.h>

extern bool g_playsHighlightSound;                                     // 0x010ef760
extern bool g_unknown11B6409;                                          // 0x011b6409
unsigned __stdcall GetBlockSize(void* block, void* heap);              // 0x004665b0

// FUNCTION: 00427650 ?GetUnknown11B6409@@YA_NXZ
bool GetUnknown11B6409()
{
    return g_unknown11B6409;
}

// The memory of the menu library. All of it has the same mark in place of a heap.
#define MENU_LIBRARY_HEAP ((void*)0x24180000)

// The same mark for all blocks.
// FUNCTION: 00427660 ?AllocateForMenus@@YAPAXI@Z
static void* AllocateForMenus(unsigned size)
{
    return Mem_AllocWithTlsHeap(size, MENU_LIBRARY_HEAP);
}

// Gives back a block with that mark.
// FUNCTION: 00427670 ?FreeForMenus@@YAXPAX@Z
static void FreeForMenus(void* block)
{
    Mem_FreeOrRelease(block, MENU_LIBRARY_HEAP);
}

// FUNCTION: 004276e0 ?GetSizeForMenus@@YAIPAX@Z
static unsigned GetSizeForMenus(void* block)
{
    if (block == 0)
        return 0;
    return GetBlockSize(block, MENU_LIBRARY_HEAP);
}

// Makes a block larger or smaller, which moves it. No size gives it back, no block makes a new one.
// FUNCTION: 00427680 ?ResizeForMenus@@YAPAXPAXI@Z
static __declspec(noinline) void* ResizeForMenus(void* block, unsigned size)
{
    if (block && size == 0)
    {
        FreeForMenus(block);
        return 0;
    }
    void* result = AllocateForMenus(size);
    if (result == 0)
        return 0;
    if (block)
    {
        unsigned lastSize = GetSizeForMenus(block);
        memcpy(result, block, lastSize < size ? lastSize : size);
        FreeForMenus(block);
    }
    return result;
}

// The four functions that the library calls for its memory.
// FUNCTION: 00427700 ?AllocateMenuMemory@@YGPAXI@Z
void* __stdcall AllocateMenuMemory(unsigned size)
{
    return AllocateForMenus(size);
}

// Nothing happens without a block.
// FUNCTION: 00427720 ?FreeMenuMemory@@YGXPAX@Z
void __stdcall FreeMenuMemory(void* block)
{
    if (block)
        FreeForMenus(block);
}

// For the library, see ResizeForMenus.
// FUNCTION: 00427740 ?ResizeMenuMemory@@YGPAXPAXI@Z
void* __stdcall ResizeMenuMemory(void* block, unsigned size)
{
    return ResizeForMenus(block, size);
}

// FUNCTION: 00427760 ?GetMenuMemorySize@@YGIPAX@Z
unsigned __stdcall GetMenuMemorySize(void* block)
{
    unsigned size = 0;
    if (block)
        size = GetBlockSize(block, MENU_LIBRARY_HEAP);
    return size;
}

// Shows the screen again that was there before this one. Only once.
// FUNCTION: 00427780 ?ReturnToPrevious@CXUIBaseScene@@QAEHH@Z
int CXUIBaseScene::ReturnToPrevious(int unused)
{
    if (m_previousScene)
    {
        CXUISceneManager::s_instance->ReturnToScene(m_previousScene);
        m_previousScene = 0;
    }
    return 0;
}

// The sound for a new choice, unless it is switched off.
// FUNCTION: 004277b0 ?PlayHighlightSound@@YAXXZ
void PlayHighlightSound()
{
    if (g_playsHighlightSound)
        sr::PlayMenuSound(L"XuiSoundHighlight");
}

// The ticking of the clock in the lobby (a guess from the name of the sound).
// FUNCTION: 004277e0 ?PlayRoundTimerSound@@YAXXZ
void PlayRoundTimerSound()
{
    sr::PlayMenuSound(L"round_timer");
}

// The sound for going back.
// FUNCTION: 00427800 ?PlayBackSound@@YAXXZ
void PlayBackSound()
{
    sr::PlayMenuSound(L"XuiSoundBack");
}

// The sound for a list that closes.
// FUNCTION: 00427820 ?PlayCollapseSound@@YAXXZ
void PlayCollapseSound()
{
    sr::PlayMenuSound(L"XuiSoundCollapse");
}

// Every screen can have the focus.
// FUNCTION: 00427830 ?OnCanTakeFocus@CXUIBaseScene@@UAEHPAXAAH@Z
int CXUIBaseScene::OnCanTakeFocus(void* data, int& isHandled)
{
    ((NumberMessageData*)data)->m_value = 1;
    isHandled = 1;
    return 0;
}

// FUNCTION: 00427850 ?OnNavigate@CXUIBaseScene@@UAEHPAXAAH@Z
int CXUIBaseScene::OnNavigate(void* data, int& isHandled)
{
    return 0;
}

static inline bool IsOfClass(MenuClassHandle menuClass, const wchar_t* name)
{
    return XuiClassDerivesFrom(menuClass, XuiFindClass(name)) != 0;
}

// Plays the sound when a control gets the focus, shows its line of help and remembers it. The buttons of the controller at the lower edge are
// only pictures, they shall not keep the focus.
// FUNCTION: 00427860 ?OnSetFocus@CXUIBaseScene@@UAEHPAUMenuElementHandle@@PAXAAH@Z
int CXUIBaseScene::OnSetFocus(MenuElement source, void* data, int& isHandled)
{
    MenuClassHandle menuClass = XuiGetObjectClass(source);
    if (IsOfClass(menuClass, L"XuiButton") || IsOfClass(menuClass, L"XuiCheckbox") || IsOfClass(menuClass, L"XuiListItem")
        || IsOfClass(menuClass, L"XuiScrollEnd") || IsOfClass(menuClass, L"XuiSlider"))
        PlayHighlightSound();
    const wchar_t* name;
    XuiElementGetId(source, &name);
    if (m_txtHelp.m_element && XuiControlPlayVisualRange(m_txtHelp.m_element, name, name, name))
        m_changesHelp = true;
    if (m_txtHelp1.m_element && XuiControlPlayVisualRange(m_txtHelp1.m_element, name, name, name))
        m_changesHelp = true;
    if (source == m_xboxPartyButton.m_element || source == m_xboxXButton.m_element || source == m_xboxSelectButton.m_element
        || source == m_xboxBackButton.m_element)
    {
        m_restoresFocus = true;
        isHandled = 1;
        return 0;
    }
    m_focus = source;
    isHandled = 1;
    return 0;
}

// Nothing to do, but nobody else shall get the message.
// FUNCTION: 00427970 ?OnKillFocus@CXUIBaseScene@@UAEHPAUMenuElementHandle@@PAXAAH@Z
int CXUIBaseScene::OnKillFocus(MenuElement source, void* data, int& isHandled)
{
    isHandled = 1;
    return 0;
}

// FUNCTION: 00427980 ?OnTimer@CXUIBaseScene@@UAEHPAXAAH@Z
int CXUIBaseScene::OnTimer(void* data, int& isHandled)
{
    return 0;
}

// FUNCTION: 00427990 ?OnSelectionChanged@CXUIBaseScene@@UAEHPAUMenuElementHandle@@PAXAAH@Z
int CXUIBaseScene::OnSelectionChanged(MenuElement source, void* data, int& isHandled)
{
    return 0;
}

// FUNCTION: 004279a0 ?OnSliderChanged@CXUIBaseScene@@UAEHPAUMenuElementHandle@@PAXAAH@Z
int CXUIBaseScene::OnSliderChanged(MenuElement source, void* data, int& isHandled)
{
    return 0;
}

// FUNCTION: 004279b0 ?OnAnswer@CXUIBaseScene@@UAEHPAXAAH@Z
int CXUIBaseScene::OnAnswer(void* data, int& isHandled)
{
    return 0;
}

// FUNCTION: 004279c0 ?OnShown@CXUIBaseScene@@UAEHPAXAAH@Z
int CXUIBaseScene::OnShown(void* data, int& isHandled)
{
    return 0;
}

// FUNCTION: 004279d0 ?Update@CXUIBaseScene@@UAEXXZ
void CXUIBaseScene::Update()
{
}

// FUNCTION: 004279e0 ?OnAnimationEnd@CXUIBaseScene@@UAEHHAAH@Z
int CXUIBaseScene::OnAnimationEnd(int value, int& isHandled)
{
    return 0;
}

// FUNCTION: 004279f0 ?OnMouseOver@CXUIBaseScene@@UAEHPAUMenuMessage@@@Z
int CXUIBaseScene::OnMouseOver(MenuMessage* message)
{
    return 0;
}

// FUNCTION: 00427a00 ?OnInit@CXUIMultiColDisplayList@@UAEHPAXAAH@Z
int CXUIMultiColDisplayList::OnInit(void* data, int& isHandled)
{
    return 0;
}

// Tells the element how many entries there are now.
// FUNCTION: 00427a10 ?UpdateItemCount@CXUIMultiColDisplayList@@UAEHXZ
int CXUIMultiColDisplayList::UpdateItemCount()
{
    ::SetItemCount(m_element, 0, m_numItems);
    return 0;
}

// FUNCTION: 00427a30 ?OnItemClicked@CXUIMultiColDisplayList@@UAEHPAUMenuElementHandle@@PAXAAH@Z
int CXUIMultiColDisplayList::OnItemClicked(MenuElement source, void* data, int& isHandled)
{
    return 0;
}

// The text for one column of an entry, from the table of the screen.
// FUNCTION: 00427a40 ?OnGetItemText@CXUIMultiColDisplayList@@UAEHPAXAAH@Z
int CXUIMultiColDisplayList::OnGetItemText(void* data, int& isHandled)
{
    ItemTextMessageData* request = (ItemTextMessageData*)data;
    if (m_lines != 0 && request->m_column < Line::kNumColumns)
    {
        request->m_text = m_lines[request->m_item].m_texts[request->m_column];
        isHandled = 1;
    }
    return 0;
}

// FUNCTION: 00427a80 ?OnGetItemPicture@CXUIMultiColDisplayList@@UAEHPAXAAH@Z
int CXUIMultiColDisplayList::OnGetItemPicture(void* data, int& isHandled)
{
    return 0;
}

// The number of entries.
// FUNCTION: 00427a90 ?OnGetItemCount@CXUIMultiColDisplayList@@UAEHPAXAAH@Z
int CXUIMultiColDisplayList::OnGetItemCount(void* data, int& isHandled)
{
    ((ItemCountMessageData*)data)->m_count = m_numItems;
    isHandled = 1;
    return 0;
}

// Looks for an element by its name in the children of another one, and in theirs.
// FUNCTION: 00427ab0 ?FindInChildren@CXUIBaseScene@@QAEHPAUMenuElementHandle@@PB_WPAPAU2@@Z
int CXUIBaseScene::FindInChildren(MenuElement parent, const wchar_t* name, MenuElement* element)
{
    MenuElement child;
    XuiElementGetFirstChild(parent, &child);
    while (child)
    {
        if (XuiElementGetChildById(child, name, element) == 0 || FindInChildren(child, name, element) == 0)
            return 0;
        XuiElementGetNext(child, &child);
    }
    return kMenuNotFound;
}

// The same for the whole screen. Does nothing when the element is known already.
// FUNCTION: 00427b20 ?FindElement@CXUIBaseScene@@QAEHPB_WPAPAUMenuElementHandle@@@Z
int CXUIBaseScene::FindElement(const wchar_t* name, MenuElement* element)
{
    if (*element != 0)
        return 0;
    if (XuiElementGetChildById(m_element, name, element) == 0)
        return 0;
    return FindInChildren(m_element, name, element);
}

// The animation with which the screen comes in, or that of the library.
// FUNCTION: 00427b70 ?PlayOpening@CXUIBaseScene@@QAEXXZ
void CXUIBaseScene::PlayOpening()
{
    if (m_stopFrame > 0)
        XuiElementPlayTimeline(m_element, 0, 0, m_stopFrame, 0, 0);
    else
        XuiScenePlayToTransition(m_element);
}

// The one with which it comes back.
// FUNCTION: 00427ba0 ?PlayReturn@CXUIBaseScene@@QAEXXZ
void CXUIBaseScene::PlayReturn()
{
    if (m_returnFrame > 0 && m_endReturnFrame > 0)
        XuiElementPlayTimeline(m_element, m_returnFrame, m_returnFrame, m_endReturnFrame, 0, 0);
    else
        XuiScenePlayBackToTransition(m_element);
}

// Gives the focus back to the element that had it last, or to the first one, as soon as the element can be seen. Nothing happens while another
// screen lies over this one.
// FUNCTION: 00427bd0 ?RestoreFocus@CXUIBaseScene@@QAEXXZ
void CXUIBaseScene::RestoreFocus()
{
    if (!m_unknown25 && CXUISceneManager::s_instance->m_openScene != 0)
        return;
    if (!m_restoresFocus)
        return;
    if (m_focus)
    {
        if (IsElementShown(m_focus))
        {
            if (XuiElementHasFocus(m_focus) || XuiElementTreeHasFocus(m_focus))
                m_restoresFocus = false;
            else
                XuiElementSetFocus(m_focus);
        }
    }
    else if (m_firstFocus && IsElementShown(m_firstFocus))
    {
        if (XuiElementHasFocus(m_firstFocus) || XuiElementTreeHasFocus(m_firstFocus))
            m_restoresFocus = false;
        else
            XuiElementSetFocus(m_firstFocus);
    }
    MenuElement focus = XuiElementGetUserFocus(255);
    if (focus == m_xboxPartyButton.m_element || focus == m_xboxXButton.m_element || focus == m_xboxSelectButton.m_element
        || focus == m_xboxBackButton.m_element)
    {
        m_focus = 0;
        m_restoresFocus = true;
    }
}

// Remembers the element as the one with the focus and gives it the focus.
// FUNCTION: 00427ca0 ?FocusObject@CXUIBaseScene@@QAEXPAUMenuElementHandle@@@Z
void CXUIBaseScene::FocusObject(MenuElement element)
{
    m_focus = element;
    m_restoresFocus = true;
    RestoreFocus();
}

// The looks of the two lines of help have the name of the list and the number of the entry, from 1 on.
// FUNCTION: 00427cc0 ?ShowItemHelp@CXUIBaseScene@@QAEXPAUMenuElementHandle@@@Z
void CXUIBaseScene::ShowItemHelp(MenuElement list)
{
    int item = ::GetSelection(list, 0);
    if (item >= 0)
    {
        const wchar_t* name = 0;
        XuiElementGetId(list, &name);
        if (name)
        {
            wchar_t text[64];
            _swprintf(text, L"%s_%d", name, item + 1);
            XuiControlPlayVisualRange(m_txtHelp.m_element, text, text, text);
            XuiControlPlayVisualRange(m_txtHelp1.m_element, text, text, text);
        }
    }
}

// Only while the list is switched on.
// FUNCTION: 00427d70 ?OnCanTakeFocus@CSRBaseList@@UAEHPAXAAH@Z
int CSRBaseList::OnCanTakeFocus(void* data, int& isHandled)
{
    if (IsElementEnabled(m_element))
    {
        ((NumberMessageData*)data)->m_value = 1;
        isHandled = 1;
        return 0;
    }
    ((NumberMessageData*)data)->m_value = 0;
    isHandled = 1;
    return 0;
}

// The sound for a new choice.
// FUNCTION: 00427dc0 ?OnSelectionChanged@CSRBaseList@@UAEHPAUMenuElementHandle@@PAXAAH@Z
int CSRBaseList::OnSelectionChanged(MenuElement source, void* data, int& isHandled)
{
    PlayHighlightSound();
    return 0;
}

// FUNCTION: 00427de0 ?OnCanTakeFocus@CSRListItem@@QAEHPAXAAH@Z
int CSRListItem::OnCanTakeFocus(void* data, int& isHandled)
{
    return 0;
}

// Keeps the text.
// FUNCTION: 00427df0 ?OnSetText@CSRListItem@@QAEHPAXAAH@Z
int CSRListItem::OnSetText(void* data, int& isHandled)
{
    m_text = ((TextMessageData*)data)->m_text;
    isHandled = 1;
    return 0;
}

// Keeps the text, like the entry of a list.
// FUNCTION: 00427e10 ?OnSetText@CSRBaseButton@@UAEHPAXAAH@Z
int CSRBaseButton::OnSetText(void* data, int& isHandled)
{
    m_text = ((TextMessageData*)data)->m_text;
    isHandled = 1;
    return 0;
}

// Gets the library's own part of the element.
// FUNCTION: 00427e30 ?OnInit@CXUIBaseSpinner@@QAEHPAXAAH@Z
int CXUIBaseSpinner::OnInit(void* data, int& isHandled)
{
    MenuClassHandle menuClass = XuiFindClass(L"XuiControl");
    if (menuClass == 0)
        return kMenuFailed;
    m_control.m_element = XuiDynamicCast(m_element, menuClass);
    if (m_control.m_element == 0)
        return kMenuFailed;
    m_isMouseMessage = false;
    m_isMouseOver = false;
    return 0;
}

// A field that is switched off keeps its entry.
// FUNCTION: 00427e70 ?OnSetSelection@CXUIBaseSpinner@@QAEHPAXAAH@Z
int CXUIBaseSpinner::OnSetSelection(void* data, int& isHandled)
{
    if (!IsElementEnabled(m_element))
        isHandled = 1;
    return 0;
}

// Hands the message on to the entry in the middle and to the library's part, and shows the help of the screen for the entry.
// FUNCTION: 00427e90 ?OnMouseOver@CXUIBaseSpinner@@QAEHPAUMenuMessage@@@Z
int CXUIBaseSpinner::OnMouseOver(MenuMessage* message)
{
    m_isMouseOver = ((NumberMessageData*)message->m_data)->m_value != 0;
    if (!m_isMouseMessage)
    {
        m_isMouseMessage = true;
        if (m_control.m_element == 0)
            return 0;
        MenuElement item = 0;
        XuiElementGetChildById(m_element, L"ListItem", &item);
        if (item)
            XuiSendMessage(item, message);
        m_isMouseMessage = false;
    }
    if (m_isMouseOver)
    {
        MenuElement parent = 0;
        int result = XuiElementGetParent(m_element, &parent);
        while (result == 0 && parent)
        {
            if (XuiClassDerivesFrom(XuiGetObjectClass(parent), XuiFindClass(L"XuiScene")))
            {
                CXUIBaseScene* scene = 0;
                XuiObjectFromHandle(parent, (void**)&scene);
                if (scene)
                {
                    scene->ShowItemHelp(m_element);
                    break;
                }
            }
            // ORIGINAL BUG: asks for the parent of the field again, not for that of the parent. A parent that is no screen of the game is an endless
            // loop.
            result = XuiElementGetParent(m_element, &parent);
        }
    }
    return XuiSendMessage(m_control.m_element, message);
}

// Shows the entry in the middle in other colors while the mouse is over the field or the field has the focus.
// FUNCTION: 00427f90 ?OnRender@CXUIBaseSpinner@@QAEHPAXAAH@Z
int CXUIBaseSpinner::OnRender(void* data, int& isHandled)
{
    if (!m_isMouseOver && !XuiElementHasFocus(m_element))
        return 0;
    if (::GetSelection(m_element, 0) == -1)
        return 0;
    MenuElement item = 0;
    XuiElementGetChildById(m_element, L"ListItem", &item);
    if (item == 0)
        return 0;
    if (m_isMouseOver)
    {
        XuiControlPlayVisualRange(item, L"NormalSelHover", L"NormalSelHover", L"EndNormalSelHover");
        return 0;
    }
    if (XuiElementHasFocus(m_element))
        XuiControlPlayVisualRange(item, L"Focus", L"Focus", L"EndFocus");
    return 0;
}

// The copies of the small functions for messages that this file has for itself (see XuiMessages.h).
// INLINE: 00427240 ?InitMessage@@YAXPAUMenuMessage@@K@Z
// INLINE: 00427260 ?SetMessageData@@YAXPAUMenuMessage@@PAXK@Z
// INLINE: 004272a0 ?SetShowMessage@@YAXPAUMenuMessage@@PAUNumberMessageData@@H@Z
// INLINE: 00427370 ?SetPressMessage@@YAXPAUMenuMessage@@PAUPressMessageData@@D@Z
// INLINE: 004273d0 ?ShowElement@@YAHPAUMenuElementHandle@@H@Z
// INLINE: 00427470 ?PressElement@@YAHPAUMenuElementHandle@@D@Z
// INLINE: 00427280 ?SetIsShownMessage@@YAXPAUMenuMessage@@PAUNumberMessageData@@@Z
// INLINE: 004273a0 ?IsElementShown@@YAHPAUMenuElementHandle@@@Z
// INLINE: 00427300 ?SetIsEnabledMessage@@YAXPAUMenuMessage@@PAUNumberMessageData@@@Z
// INLINE: 00427320 ?SetGetSelectionMessage@@YAXPAUMenuMessage@@PAUSelectionMessageData@@@Z
// INLINE: 00427340 ?SetItemCountMessage@@YAXPAUMenuMessage@@PAUItemCountMessageData@@HH@Z
// INLINE: 00427440 ?IsElementEnabled@@YAHPAUMenuElementHandle@@@Z
// INLINE: 00427400 ?GetSelection@@YAHPAUMenuElementHandle@@PAH@Z
// INLINE: 004274b0 ?SetItemCount@@YAHPAUMenuElementHandle@@HH@Z
