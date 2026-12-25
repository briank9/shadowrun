// STATUS: MATCH
// NAME: Text_LengthMax5
// DOES: [Text] Returns the length of a text of at most 5 characters.
// FUNCTION: 00402050
__declspec(dllimport) void __cdecl Imp_402050(void* p, int n);
void __cdecl FUN_00402050(void* p) {
    Imp_402050(p, 5);
}
