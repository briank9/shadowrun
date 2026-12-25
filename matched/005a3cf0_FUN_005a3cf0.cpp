// STATUS: MATCH
// DOES: [Text] Writes a whole number as wide text into a buffer of 16 characters, in the given number system.
// Cdecl wrapper: _itow_s(value, buffer, 16, radix) through the CRT import (call dword ptr [IAT]); caller cleans 16 bytes.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) int __cdecl _itow_s(int value, wchar_t* buffer, unsigned size, int radix);

// FUNCTION: 005a3cf0
void w__itow_s(int value, wchar_t* buffer, int radix) {
  _itow_s(value, buffer, 0x10, radix);
}
