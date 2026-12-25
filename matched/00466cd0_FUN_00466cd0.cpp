// STATUS: MATCH
// NAME: Path_IsAbsoluteWide
// DOES: [Files] Returns whether a wide path is complete: it starts with a drive letter or with two backslashes.
struct WS { const wchar_t* s; int __thiscall FUN_00466cd0() const; };
// FUNCTION: 00466cd0
int __thiscall WS::FUN_00466cd0() const { const wchar_t* p = s; wchar_t c = p[1]; if (c == L':' || (p[0] == L'\\' && c == L'\\')) return 1; return 0; }
