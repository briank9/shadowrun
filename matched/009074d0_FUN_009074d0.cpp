// STATUS: MATCH
// DOES: [HUD] Constructor of a panel for message lines.
// NAME: sr::HUDTextContainer::HUDTextContainer
extern char g_vt9074d0[];
__declspec(dllimport) void __stdcall InitCS9074d0(void* p);
struct Obj9074d0 {
    void* vt;
    char p4[0xc4];
    double d_c8;
    int i_d0;
    int i_d4;
    char cs[0x18];
    float f_f0;
    void BaseInit(int a);
    Obj9074d0* Init(int a);
};

// FUNCTION: 009074d0
Obj9074d0* Obj9074d0::Init(int a) {
    BaseInit(a);
    vt = g_vt9074d0;
    InitCS9074d0(cs);
    d_c8 = 0.0;
    i_d0 = 0;
    i_d4 = 0;
    f_f0 = 0.0f;
    return this;
}
