// FUNCTION: 0053d750
// NAME: FUN_0053d750
// SIZE: 126
// COMPILER: RTM
// FLAGS: /O2 /Gy

extern "C" float __cdecl func_00989ccc(float x);
extern "C" void __cdecl func_00a3c018(void* obj, float a, float b, float c, float d);

static double g_c1_00f0b010 = 0.017453292519943295;
static double g_c2_00f11c00 = 0.5;

void __cdecl FUN_0053d750(void* obj, float p1, float p2, float* p3) {
    float v = func_00989ccc((float)(*p3 * g_c1_00f0b010));
    float s = v * p2;
    float r = (float)((s / p1) * g_c2_00f11c00);
    func_00a3c018(obj, r * p1, r, s, p2);
}
