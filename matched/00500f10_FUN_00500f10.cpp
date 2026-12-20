// STATUS: 52.9%
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec3 { float x, y, z; };
struct Obj_500f10 {
    char pad[0x30];
    float a, b, c, d;
    char Check4fd7a0(Vec3* v);
    char Check4feb40(void* p, Vec3* v);
    char Test(void* p1, char* outSide, void* p3, void* p4, Vec3* v, float* radius);
};
char __stdcall Check5008d0(Obj_500f10* self, float* radius);
// FUNCTION: 00500f10
char Obj_500f10::Test(void* p1, char* outSide, void* p3, void* p4, Vec3* v, float* radius) {
    float dist = (float)((double)b * (double)v->y + (double)a * (double)v->x + (double)c * (double)v->z + (double)d);
    if ((double)dist <= (double)*radius) {
        *outSide = 0;
        if ((double)dist >= (double)(0.0f - *radius)) {
            return Check4fd7a0(v) != 0;
        }
        return 0;
    }
    *outSide = 1;
    if (Check5008d0(this, radius) && Check4feb40(p1, v)) return 1;
    return 0;
}
