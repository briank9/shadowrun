// STATUS: MATCH (written from disassembly, 105/105B)
// FUNCTION: 0x0083bdd0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct Vec3 { float x, y, z; };
extern const double g_eps_f0b0d0;
extern const float g_k_f54454;
extern bool __cdecl Helper_bc21c0(const float* by, const float* ay, float k);

bool __stdcall FUN_0083bdd0(const Vec3* a, const Vec3* b, const Vec3* c) {
    if ((double)c->x <= g_eps_f0b0d0 && (double)c->z <= g_eps_f0b0d0) {
        return true;
    }
    float ay = a->y;
    float by = b->y;
    return Helper_bc21c0(&by, &ay, g_k_f54454);
}
