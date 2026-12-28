// The check of the game. In this version the function does nothing and returns 0.
#pragma once

int __cdecl Assert_Message(const wchar_t* message, ...);               // 0x004811c0  works like printf
int __cdecl Assert_BadValue(const wchar_t* message);                   // 0x004811e0  a second one like it, the name is ours
