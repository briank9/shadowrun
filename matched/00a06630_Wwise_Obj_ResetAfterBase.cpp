// FUNCTION: 0x00a06630
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE

struct Sub {
    void Clear();
};
struct Obj {
    char pad1[0xc];
    Sub sub;
    char pad2[0x128 - 0xd];
    float f128;
    int pad3[3];
    float f138;
    float f13c;
    int Reset();
};
int Obj::Reset() {
    sub.Clear();
    f138 = 0.0f;
    f13c = 0.0f;
    f128 = 0.0f;
    return 1;
}
