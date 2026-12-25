// STATUS: MATCH
// DOES: [Particles] Lets a speed bounce off a plane: takes away the part towards the plane times 1 plus the given factor.
// FUNCTION: 0x006e9be0

extern float g_f1_006e9be0;
extern double g_d2_006e9be0;

struct Vec3_006e9be0 {
    float x, y, z;
    void Reflect(Vec3_006e9be0* v, float e);
};

void Vec3_006e9be0::Reflect(Vec3_006e9be0* v, float e) {
    float dot = (float)((double)x * (double)v->x + (double)v->y * (double)y + (double)z * (double)v->z);
    float s = (float)(g_d2_006e9be0 - (double)dot * ((double)g_f1_006e9be0 + (double)e));
    v->x = (float)((double)x * (double)s + (double)v->x);
    v->y = (float)((double)s * (double)y + (double)v->y);
    v->z = (float)((double)z * (double)s + (double)v->z);
}
