// COMPILER: 1310
// STATUS: 8.5% virtual call through g_dev vtable slot 5 (stdcall float args); original loads the global into ecx after the float args, keeps a push ecx float slot and rounds the product through memory; not solved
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
    float f14v = f14;
    float r = ((ReadFn)(g_dev->vt[5]))(f8, fc, f1c, f10, f14v);
    return (float)(r * f18);
}
