// STATUS: MATCH
// FLAGS: /O1 /Gy
struct StrObj {
    unsigned int d0;
    char pad_4[0x10];
    short s14;
    unsigned int RebuildWideCopy(unsigned int* out);
    unsigned int GetValueOrRebuild(unsigned int* out);
};

// FUNCTION: 00b9b9b6
unsigned int StrObj::GetValueOrRebuild(unsigned int* out) {
    if (s14 == 0) {
        *out = d0;
        return 0;
    }
    return RebuildWideCopy(out);
}
