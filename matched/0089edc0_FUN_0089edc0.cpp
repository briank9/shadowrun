// FUNCTION: 0x0089edc0
// NAME: FUN_0089edc0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /arch:SSE2 /EHs-c-
struct Base {
    void* vtbl;
    int m4;
    int m8;
    Base(int p1);
};
extern const float g_f18_20;
extern const float g_f1c;
extern const float g_f24;
struct Derived : Base {
    int mc;
    int m10;
    int m14;
    float m18;
    float m1c;
    float m20;
    float m24;
    Derived(int p1);
};
Derived::Derived(int p1) : Base(p1) {
    vtbl = (void*)0x00f5a974;
    mc = 0;
    m10 = 0;
    m14 = 0;
    m18 = g_f18_20;
    m1c = g_f1c;
    m20 = g_f18_20;
    m24 = g_f24;
}
