// The functions of the menu library of Windows (XUI) that the menus call. The names of the functions are those of its documentation, the
// struct is described from what the exe does with it.
#pragma once

#include <string.h>

typedef struct MenuElementHandle* MenuElement;

// A message to an element of a menu.
struct MenuMessage
{
    enum { kChangeData = 0x13 };

    unsigned long m_size;                                              // +0x00  of this struct
    unsigned long m_id;                                                // +0x04
    int           m_isHandled;                                         // +0x08  a guess
    unsigned long m_dataSize;                                          // +0x0c
    void*         m_data;                                              // +0x10
};

extern "C"
{
int __stdcall XuiSendMessage(MenuElement element, MenuMessage* message);                   // 0x00b7adf4
int __stdcall XuiElementFindNamedFrame(MenuElement element, const wchar_t* name, int* frame); // 0x00b816c7
int __stdcall XuiElementPlayTimeline(MenuElement element, int startFrame, int initialFrame, int stopFrame, int isLoop, int isRecursive); // 0x00b81691
}

// Empties a message and sets its number.
// INLINE: 0073b4f0 ?InitMessage@@YAXPAUMenuMessage@@K@Z
static __declspec(noinline) void InitMessage(MenuMessage* message, unsigned long id)
{
    memset(message, 0, sizeof(*message));
    message->m_size = sizeof(*message);
    message->m_id = id;
}

// INLINE: 0073b510 ?SetMessageData@@YAXPAUMenuMessage@@PAXK@Z
static __declspec(noinline) void SetMessageData(MenuMessage* message, void* data, unsigned long size)
{
    message->m_data = data;
    memset(data, 0, size);
    message->m_dataSize = size;
}

// The message that a screen gets when it is opened again with other data.
struct ChangeDataMessage
{
    const void* m_data;                                                // +0x00
};
// Prepares the message that gives a screen other data.
// INLINE: 0073b530 ?InitChangeDataMessage@@YAXPAUMenuMessage@@PAUChangeDataMessage@@PBX@Z
static __declspec(noinline) void InitChangeDataMessage(MenuMessage* message, ChangeDataMessage* content, const void* data)
{
    InitMessage(message, MenuMessage::kChangeData);
    SetMessageData(message, content, sizeof(*content));
    content->m_data = data;
}
