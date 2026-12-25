// STATUS: MATCH
// DOES: [Network] Copies the user number at offset 0x48 of the given address, or of none, to offset 0xf88 and clears the text form.
// FUNCTION: 00865da0
struct Obj {
    char pad_0[0xf44];
    char f44;
    char pad_1[0xf88 - 0xf45];
    int f88;
    int f8c;
    void CopyPairFromParam(int param);
};

void Obj::CopyPairFromParam(int param)
{
    int* p = param ? (int*)(param + 0x48) : (int*)0;
    f88 = p[0];
    f8c = p[1];
    f44 = 0;
}
