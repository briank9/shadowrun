// STATUS: 13.6% first attempt; original reloads the field after the first store and uses a memory xor
struct FlagsHolder {
    char pad_0[0x20];
    unsigned f;
    void CopyBits0To3(unsigned* p);
};

// FUNCTION: 005f0020
void FlagsHolder::CopyBits0To3(unsigned* p) {
    unsigned v = *p;
    f = f ^ ((f ^ v) & 1);
    unsigned u = (v ^ f) & 2 ^ f;
    f = u;
    u = (v ^ u) & 4 ^ u;
    f = u;
    f = (v ^ u) & 8 ^ u;
}
