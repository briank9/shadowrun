// STATUS: MATCH
// thiscall: returns the import (stdcall, 2 args) called with (*(this), arg).
extern "C" __declspec(dllimport) int __stdcall ImportFn2(void* a, int b);
struct HObj { void* h; int Call(int b); };

// FUNCTION: 00a4a000
int HObj::Call(int b) { return ImportFn2(h, b); }
