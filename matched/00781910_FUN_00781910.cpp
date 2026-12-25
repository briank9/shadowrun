// STATUS: MATCH
// DOES: [Core] Copies the user number at offset 0x48 of the given address, or of none, to offset 0x58 and clears the text form.
// FUNCTION: 00781910
struct hkCopyA {
    char pad_0[0x14];
    unsigned char f14;
    char pad_15[0x58 - 0x15];
    int f58;
    int f5c;
    void CopyFrom(const hkCopyA* p);
};
void hkCopyA::CopyFrom(const hkCopyA* p) {
    const int* s = p ? (const int*)((const char*)p + 0x48) : (const int*)0;
    f58 = s[0];
    f5c = s[1];
    f14 = 0;
}
