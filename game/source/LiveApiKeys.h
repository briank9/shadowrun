// The functions of xlive.dll for the keys of sessions and the addresses of machines; see LiveApi.h. They have a file of their own because one function of
// NotificationManager.cpp (0x00637540) comes out with two loads swapped when LiveApi.h declares more functions.
#pragma once

#include "LiveApi.h"

extern "C"
{
unsigned long __stdcall XSocketNTOHL(unsigned long number);                                // 39
int           __stdcall XNetCreateKey(LiveSessionId* id, LiveSessionKey* key);             // 54
int           __stdcall XNetRegisterKey(const LiveSessionId* id, const LiveSessionKey* key); // 55
int           __stdcall XNetUnregisterKey(const LiveSessionId* id);                        // 56
int           __stdcall XNetXnAddrToInAddr(const LiveAddress* address, const LiveSessionId* session, unsigned long* ip); // 57
int           __stdcall XNetInAddrToString(unsigned long address, char* text, int size);      // 62
}
