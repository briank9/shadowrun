// STATUS: MATCH
// DOES: [Physics] Returns the speed of the body at one of the hits of a ray, or zero when it cannot move.
// NAME: Havok::RayCasterAllHits::GetHitVelocityAt
struct Vec3_0060c090 {
    float x;
    float y;
    float z;
};
extern unsigned int g_flag_0060c090;
extern float g_x_0060c090;
extern float g_y_0060c090;
extern float g_z_0060c090;
extern float g_k_0060c090;
void Fx_0060c090(float* p, char* q);
struct Mgr_0060c090 {
    char pad_0[0x60];
    char* arr;
    void Get(Vec3_0060c090* out, int idx);
};
// FUNCTION: 0060c090
void Mgr_0060c090::Get(Vec3_0060c090* out, int idx) {
    char* P = *(char**)(arr + idx * 96 + 0x50);
    if ((unsigned char)P[0x18] == 1) {
        char* q = P + (signed char)P[0x10];
        if (q != 0) {
            Vec3_0060c090 tmp;
            Fx_0060c090((float*)&tmp, q + 0x180);
        }
    }
    unsigned int f = 1;
    if (!(g_flag_0060c090 & f)) {
        g_flag_0060c090 |= f;
        float k = g_k_0060c090;
        g_x_0060c090 = k;
        g_y_0060c090 = k;
        g_z_0060c090 = k;
    }
    out->x = g_x_0060c090;
    out->y = g_y_0060c090;
    out->z = g_z_0060c090;
}
