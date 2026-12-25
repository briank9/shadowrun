// STATUS: MATCH
// DOES: [Core] Copies the 8-byte value at offset 0x30 of the clock (0x126deec) to offset 0x2b8 of the object.
extern char* g_dat_0126deec;
struct Obj2b8 {
    char pad_0[0x2b8];
    double ts;
    void InitTs();
};
// FUNCTION: 007aac70
void Obj2b8::InitTs() { ts = *(double*)(g_dat_0126deec + 0x30); }
