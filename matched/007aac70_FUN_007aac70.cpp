// STATUS: MATCH
extern char* g_dat_0126deec;
struct Obj2b8 {
    char pad_0[0x2b8];
    double ts;
    void InitTs();
};
// FUNCTION: 007aac70
void Obj2b8::InitTs() { ts = *(double*)(g_dat_0126deec + 0x30); }
