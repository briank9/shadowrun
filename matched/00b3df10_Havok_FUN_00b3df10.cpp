// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /c /nologo
struct Hk3df10 {
    char pad_0[0x30];
    float f30;            // +0x30
    float f34;            // +0x34
    float f38;            // +0x38
    float f3c;            // +0x3c
    void Fn42520(int a);
    void Fn3df10(int a, const float* p);
};

// FUNCTION: 00b3df10
void Hk3df10::Fn3df10(int a, const float* p) {
    Fn42520(a);
    f30 = p[0];
    f34 = p[1];
    f38 = p[2];
    f3c = p[3];
}
