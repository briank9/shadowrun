// STATUS: MATCH
// Cdecl wrapper: _itow_s(value, buffer, 24, radix) through the CRT import (call dword ptr [IAT]); caller cleans 16 bytes.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) int __cdecl _itow_s(int value, wchar_t* buffer, unsigned size, int radix);

// FUNCTION: 00454780
void w__itow_s(int value, wchar_t* buffer, int radix) {
  _itow_s(value, buffer, 0x18, radix);
}
