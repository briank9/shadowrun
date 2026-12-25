// STATUS: MATCH
// NAME: WString_StartsWith_00466d90
// DOES: [Text] Returns whether the first characters of two wide texts are the same, up to the given number.
// sister of 00466d30 with a different import
__declspec(dllimport) int __cdecl Imp_198b524(int a, int b, int c);
struct H {
    int field0;
    bool Test(int* a1, int a2);
};

// FUNCTION: 00466d90
bool H::Test(int* a1, int a2) {
    int v = *a1;
    if (field0 == 0) return false;
    return Imp_198b524(field0, v, a2) == 0 ? true : false;
}
