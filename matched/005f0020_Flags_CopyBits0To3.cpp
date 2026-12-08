// STATUS: 13.3% first attempt; original reloads the field after the first store and uses a memory xor
struct FlagsHolder {
    char pad_0[0x20];
    unsigned f;
    void CopyBits0To3(unsigned* p);
};

// FUNCTION: 005f0020
void FlagsHolder::CopyBits0To3(unsigned* p) {
    f = f ^ ((f ^ *p) & 1);
    unsigned u = (*p ^ f) & 2 ^ f;
    f = u;
    u = (*p ^ u) & 4 ^ u;
    f = u;
    f = (*p ^ u) & 8 ^ u;
}
