// STATUS: MATCH
struct Cfg { char pad_0[0x30]; double d30; };
extern Cfg* g_cfg_126deec;
struct Obj {
    char pad_0[0x48];
    double d48;
    char pad_50[0x30];
    int f80;
    char pad_84[4];
    int f88;
    char b8c;
    void Init();
};

// FUNCTION: 00826ca0
void Obj::Init() {
    b8c = 1;
    d48 = g_cfg_126deec->d30;
    f80 = 0;
    f88 = 0;
}
