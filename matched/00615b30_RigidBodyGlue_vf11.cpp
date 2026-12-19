// STATUS: 29.7% SSE2 handle lookup/quat transform layout differs
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Vec4 { float x, y, z, w; };

struct HandleEntry {
    int ptr;
    unsigned __int64 gen;
};

extern HandleEntry g_HandleTable[];
extern "C" void Struct_CopyWithZeroTail(Vec4* dst, const Vec3* src);
extern "C" void Vec4_Copy(Vec4* dst, const Vec4* src);
extern "C" void hk_00b5e910(Vec4* a, Vec4* b, float invDt, void* obj);
extern "C" void Obj_RegisterInListIfIdle(void* obj);

struct Mat3x3 {
    void toQuat(Vec4* out);
};

struct RigidBodyGlue {
    char pad00[0x18];
    void* f18;
    char pad1c[8];
    float f24;

    void vf11(int entity, float dt);
};

// FUNCTION: 00615b30
void RigidBodyGlue::vf11(int entity, float dt) {
    float t = (float)((double)f24 - (double)dt);
    f24 = t;
    if (t < 0.0f) {
        t = 0.0f;
    }
    f24 = t;
    unsigned int h = *(unsigned int*)(entity + 0x60);
    HandleEntry e = g_HandleTable[h & 0xffff];
    int obj = (e.gen == (unsigned __int64)h) ? e.ptr : 0;
    char* xf = (char*)(obj + 0xc0);
    Vec4 q;
    ((Mat3x3*)xf)->toQuat(&q);
    Vec3 p;
    p.x = *(float*)(xf + 0x24);
    p.y = *(float*)(xf + 0x28);
    p.z = *(float*)(xf + 0x2c);
    Vec4 pos, rot;
    Struct_CopyWithZeroTail(&pos, &p);
    Vec4_Copy(&rot, &q);
    hk_00b5e910(&pos, &rot, (float)(1.0 / (double)dt), f18);
    Obj_RegisterInListIfIdle(f18);
}
