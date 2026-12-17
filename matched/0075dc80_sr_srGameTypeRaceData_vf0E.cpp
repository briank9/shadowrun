// STATUS: 41.2% else branch: original loads f18 into edx and folds the second field through add ecx,0x18; ours folds the field offset into [ecx+N]
struct srGameTypeRaceData {
    char pad_0[0x10];
    unsigned f10;
    unsigned f14;
    unsigned f18;
    unsigned f1c;
    void vf0E(unsigned* out, int* sel);
};

// FUNCTION: 0075dc80
void srGameTypeRaceData::vf0E(unsigned* out, int* sel) {
    if (*sel == 0) {
        unsigned* p = &f10;
        out[0] = p[0];
        out[1] = p[1];
        return;
    }
    unsigned v = f1c;
    out[0] = f18;
    out[1] = v;
    return;
}
