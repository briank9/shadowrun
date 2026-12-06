// STATUS: 17.9% original keeps ecx live across the call to Rec_InitWithTag(0) (no save); ours saves this in esi
struct ErrObj {
    char pad_0[0xc];
    int code_c;
    int field_10;
    void Rec_InitWithTag(int tag);
    void Err_InitCode10(int p);
};
// FUNCTION: 00b8857b
void ErrObj::Err_InitCode10(int p) {
    Rec_InitWithTag(0);
    field_10 = p;
    code_c = 0x10;
}
