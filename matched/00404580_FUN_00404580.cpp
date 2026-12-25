// STATUS: MATCH (batch unlisted_*: cdecl wrapper, import called with (a, b, 0x20, c))
// NAME: Text_FromInt32
// DOES: [Text] Writes a number as text into a buffer of 32 characters.
extern "C" __declspec(dllimport) void __cdecl Imp_4args(int, int, int, int);

// FUNCTION: 00404580
void __cdecl FUN_00404580(int a, int b, int c) { Imp_4args(a, b, 0x20, c); }
