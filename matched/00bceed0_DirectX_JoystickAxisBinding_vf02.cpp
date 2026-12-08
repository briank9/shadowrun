// STATUS: 4.8% virtual call through g_dev vtable slot 5 (stdcall float args); original loads the global into ecx, keeps a push ecx float slot and rounds the result through memory; not solved
// FLAGS: /O2 /Gy
// FUNCTION: 00bceed0
struct Dev { void** vt; };
extern Dev* g_dev;
typedef float (__stdcall *ReadFn)(int, int, int, float, float);
struct Binding {
    char pad_0[8];
    int f8;
    int fc;
    float f10;
    float f14;
    float f18;
    int f1c;
    float vf02();
};
float Binding::vf02() {
    float r = ((ReadFn)(g_dev->vt[5]))(f8, fc, f1c, f10, f14);
    return (float)(r * f18);
}
