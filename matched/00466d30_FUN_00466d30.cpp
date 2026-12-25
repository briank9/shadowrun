// STATUS: MATCH
// NAME: String_StartsWith_00466d30
// DOES: [Text] Returns whether the first characters of two texts are the same, up to the given number.
// thiscall bool: if (field0 == 0) false; else Import(field0, *a1, a2) == 0 (cdecl import)
__declspec(dllimport) int __cdecl Imp_198b4c4(int a, int b, int c);
struct H {
    int field0;
    bool Test(int* a1, int a2);
};

// FUNCTION: 00466d30
bool H::Test(int* a1, int a2) {
    int v = *a1;
    if (field0 == 0) return false;
    return Imp_198b4c4(field0, v, a2) == 0 ? true : false;
}
