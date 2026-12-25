// STATUS: MATCH
// DOES: [Network] Copies the user number at offset 0x48 of the given address, or of none, to offset 0x178 and clears the text form.
struct SnapSrc {
    char pad_0[0x48];
    int a;
    int b;
};
struct SnapDst {
    char pad_0[0x134];
    char flag;
    char pad_135[0x178 - 0x135];
    int a;
    int b;
    void CopyStateSnapshotPair(SnapSrc* s);
};

// FUNCTION: 007d22a0
void SnapDst::CopyStateSnapshotPair(SnapSrc* s) {
    int* p = s ? &s->a : 0;
    a = p[0];
    b = p[1];
    flag = 0;
}
