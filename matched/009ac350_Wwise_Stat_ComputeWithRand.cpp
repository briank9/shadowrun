// STATUS: PARTIAL 71.0%
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" int __cdecl rand(void);
extern const double g_inv_rand_max;
struct S9ac {
    char pad[0xd8];
    int f_d8;
    int f_dc;
    int f_e0;
    int GetRand();
};
// FUNCTION: 009ac350
int S9ac::GetRand() {
    int diff = f_e0 - f_dc;
    int r = 0;
    if (diff != 0) {
        r = (int)((double)rand() * g_inv_rand_max * diff + 0.5);
    }
    int v = f_d8 + f_dc + r;
    return (v < 0) ? 0 : v;
}
