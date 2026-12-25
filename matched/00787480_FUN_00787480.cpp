// STATUS: MATCH
// DOES: [Core] Copies the user number at offset 0x48 of the given address, or of none, to offset 0x50 and clears the text form.
// FUNCTION: 00787480
struct hkCopyB {
    char pad_0[0xc];
    unsigned char fc;
    char pad_d[0x50 - 0xd];
    int f50;
    int f54;
    void CopyFrom(const hkCopyB* p);
};
void hkCopyB::CopyFrom(const hkCopyB* p) {
    const int* s = p ? (const int*)((const char*)p + 0x48) : (const int*)0;
    f50 = s[0];
    f54 = s[1];
    fc = 0;
}
