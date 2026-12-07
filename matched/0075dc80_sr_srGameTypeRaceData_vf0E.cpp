// STATUS: 35.3% original adds 0x10 to ecx and reads [ecx+4] (pointer arithmetic on this) and loads out before the second field; not reproduced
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
        unsigned v = f14;
        out[0] = f10;
        out[1] = v;
        return;
    }
    unsigned w = f1c;
    out[0] = f18;
    out[1] = w;
}
