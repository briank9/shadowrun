// STATUS: MATCH
// DOES: [Animation] Clears three bits (0x1c) in the marks of all bones.
// NAME: BoneFlags_ClearMarks_00a44dd0
// FUNCTION: 00a44dd0
struct Pool5336 {
    char pad_0[0x1c];
    unsigned char* flags;
    int count;
    void ClearBits();
};

void Pool5336::ClearBits() {
    int n = count;
    for (int i = 0; i < n; i++) flags[i] &= 0xe3;
}
