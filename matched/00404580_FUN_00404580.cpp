// STATUS: MATCH (batch unlisted_*: cdecl wrapper, import called with (a, b, 0x20, c))
extern "C" __declspec(dllimport) void __cdecl Imp_4args(int, int, int, int);

// FUNCTION: 00404580
void __cdecl FUN_00404580(int a, int b, int c) { Imp_4args(a, b, 0x20, c); }
