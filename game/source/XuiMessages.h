// The messages that the game sends to the elements of the menus: a question or an order for each. Every source file that uses them has its own
// copies, as static functions; the addresses stand at the end of those files. The names are ours.
#pragma once

#include "XuiApi.h"

// What every element gets for each picture.
struct RenderMessageData
{
    MenuDrawContext m_context;                                         // +0x00
    unsigned        m_color;                                           // +0x04
    int             m_unknown08;                                       // +0x08  1
    int             m_unknown0C;                                       // +0x0c
};
static __declspec(noinline) void SetRenderMessage(MenuMessage* message, RenderMessageData* content, MenuDrawContext context, unsigned color, int unknown)
{
    InitMessage(message, MenuMessage::kRender);
    SetMessageData(message, content, sizeof(*content));
    content->m_context = context;
    content->m_color = color;
    content->m_unknown08 = unknown;
    content->m_unknown0C = 0;
}

// A message whose data are one number or switch.
struct NumberMessageData
{
    int m_value;                                                       // +0x00
};
struct SizeMessageData
{
    float m_width, m_height;                                           // +0x00
};
struct PressMessageData
{
    int  m_result;                                                     // +0x00
    char m_user;                                                       // +0x04  -1 for all
    int  m_unknown08;                                                  // +0x08
};
struct SelectionMessageData
{
    int m_item;                                                        // +0x00  -1 for none
    int m_unknown04;                                                   // +0x04
};
struct ItemCountMessageData
{
    int m_first;                                                       // +0x00
    int m_count;                                                       // +0x04
};

// What a list asks for to draw an entry.
struct ItemTextMessageData
{
    int            m_item;                                             // +0x00
    int            m_column;                                           // +0x04
    int            m_unknown08;                                        // +0x08
    const wchar_t* m_text;                                             // +0x0c  the answer
};
struct TextMessageData
{
    const wchar_t* m_text;                                             // +0x00
};

static __declspec(noinline) void SetGetSizeMessage(MenuMessage* message, SizeMessageData* content)
{
    InitMessage(message, MenuMessage::kGetSize);
    SetMessageData(message, content, sizeof(*content));
}
static __declspec(noinline) void SetIsShownMessage(MenuMessage* message, NumberMessageData* content)
{
    InitMessage(message, MenuMessage::kIsShown);
    SetMessageData(message, content, sizeof(*content));
}
static __declspec(noinline) void SetShowMessage(MenuMessage* message, NumberMessageData* content, int isShown)
{
    InitMessage(message, MenuMessage::kShow);
    SetMessageData(message, content, sizeof(*content));
    content->m_value = isShown;
}
static __declspec(noinline) void SetIsEnabledMessage(MenuMessage* message, NumberMessageData* content)
{
    InitMessage(message, MenuMessage::kIsEnabled);
    SetMessageData(message, content, sizeof(*content));
}
static __declspec(noinline) void SetGetSelectionMessage(MenuMessage* message, SelectionMessageData* content)
{
    InitMessage(message, MenuMessage::kGetSelection);
    SetMessageData(message, content, sizeof(*content));
}
static __declspec(noinline) void SetItemCountMessage(MenuMessage* message, ItemCountMessageData* content, int first, int count)
{
    InitMessage(message, MenuMessage::kSetItemCount);
    SetMessageData(message, content, sizeof(*content));
    content->m_first = first;
    content->m_count = count;
}
static __declspec(noinline) void SetPressMessage(MenuMessage* message, PressMessageData* content, char user)
{
    InitMessage(message, MenuMessage::kPress);
    SetMessageData(message, content, sizeof(*content));
    content->m_user = user;
}

static __declspec(noinline) int GetElementSize(MenuElement element, float* width, float* height)
{
    MenuMessage message;
    SizeMessageData content;
    SetGetSizeMessage(&message, &content);
    int result = XuiSendMessage(element, &message);
    if (result < 0)
        return result;
    if (message.m_isHandled == 0)
        return kMenuNotHandled;
    *width = content.m_width;
    *height = content.m_height;
    return 0;
}
static __declspec(noinline) int IsElementShown(MenuElement element)
{
    MenuMessage message;
    NumberMessageData content;
    SetIsShownMessage(&message, &content);
    XuiSendMessage(element, &message);
    return content.m_value;
}
// Shows or hides an element.
static __declspec(noinline) int ShowElement(MenuElement element, int isShown)
{
    MenuMessage message;
    NumberMessageData content;
    SetShowMessage(&message, &content, isShown);
    return XuiSendMessage(element, &message);
}
static __declspec(noinline) int IsElementEnabled(MenuElement element)
{
    MenuMessage message;
    NumberMessageData content;
    SetIsEnabledMessage(&message, &content);
    XuiSendMessage(element, &message);
    return content.m_value;
}
// The number of the chosen entry of a list, -1 for none.
static __declspec(noinline) int GetSelection(MenuElement element, int* unknown)
{
    MenuMessage message;
    SelectionMessageData content;
    SetGetSelectionMessage(&message, &content);
    XuiSendMessage(element, &message);
    if (unknown)
        *unknown = content.m_unknown04;
    return content.m_item;
}
static __declspec(noinline) int SetItemCount(MenuElement element, int first, int count)
{
    MenuMessage message;
    ItemCountMessageData content;
    SetItemCountMessage(&message, &content, first, count);
    return XuiSendMessage(element, &message);
}
// As if the player had pressed a button.
static __declspec(noinline) int PressElement(MenuElement element, char user)
{
    MenuMessage message;
    PressMessageData content;
    SetPressMessage(&message, &content, user);
    return XuiSendMessage(element, &message) < 0 ? 0 : content.m_result;
}
