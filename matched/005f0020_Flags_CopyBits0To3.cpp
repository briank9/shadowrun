// STATUS: MATCH
// DOES: [AI] Copies the lowest four bits of a value into the marks at offset 0x20.
struct FlagsHolder {
    char pad_0[0x20];
    unsigned f;
    void CopyBits0To3(unsigned* p);
};

// FUNCTION: 005f0020
void FlagsHolder::CopyBits0To3(unsigned* p) {
    f = (*(volatile unsigned*)&f) ^ (((*(volatile unsigned*)&f) ^ *p) & 1);
    f = (((*p ^ f) & 2) ^ f);
    f = (((*p ^ f) & 4) ^ f);
    f = (((*p ^ f) & 8) ^ f);
}
