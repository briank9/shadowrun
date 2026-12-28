// The socket functions of xlive.dll and the types they need. They have a file of their own, because more functions in LiveApi.h change
// the code of NotificationManager.cpp.
#pragma once

#include "LiveApiKeys.h"

// The address of a socket as Windows wants it.
struct SocketAddress
{
    enum { kInternet = 2 };

    unsigned short m_family;                                           // +0x00
    unsigned short m_port;                                             // +0x02  high byte first, like the address
    unsigned long  m_address;                                          // +0x04
    char           m_reserved[8];                                      // +0x08
};

extern "C"
{
unsigned long __stdcall XSocketHTONL(unsigned long number);                                // 37
int           __stdcall XNetGetConnectStatus(unsigned long address);                       // 66
}
