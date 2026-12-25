// STATUS: MATCH
// DOES: [Player] Returns whether the protected number of the chosen achievement is 1; it lies in a buffer of the LIVE library (function 5020 of xlive.dll).
// FUNCTION: 00976e20
void __stdcall Ordinal_5020(int a, int b, int* c);
struct W {
    char pad_0[0x134];
    int tbl[1];
    bool w_Ordinal_5020(int p);
};
bool W::w_Ordinal_5020(int p) {
    int k = p * 3;
    int* q = &tbl[k];
    int iVar1 = q[2];
    Ordinal_5020(q[1], iVar1, &p);
    return p == 1;
}
