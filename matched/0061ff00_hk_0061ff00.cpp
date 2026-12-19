// FUNCTION: 0x0061ff00
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: 15.7% prologue+copyMat4 loads match, stack offsets differ

struct Vec3 {
    float x, y, z;
};

struct __declspec(align(16)) Mat4 {
    float m[16];
};

struct Mat34 {
    float m[12];
};

typedef void (__cdecl *ExtractPosFn)(Mat34* out, const Mat4* in);
static ExtractPosFn const ExtractPos = (ExtractPosFn)0x00609ef0;

struct EntityTransform {
    char pad_0[0xb0];
    Mat4 transform;
};

struct EntityList {
    char pad_0[0x8];
    EntityTransform** items;
};

struct Obj {
    char pad_0[0x1c];
    EntityList* list;
    char pad_20[0x88];
    int idxA; // 0xa8
    char pad_ac[0x8];
    int idxB; // 0xb4
};

static __forceinline void copyMat4(Mat4& dst, const Mat4& src) {
    float t7 = src.m[7];
    float t0 = src.m[0];
    float t1 = src.m[1];
    float t2 = src.m[2];
    float t3 = src.m[3];
    float t4 = src.m[4];
    float t5 = src.m[5];
    float t6 = src.m[6];
    float t8 = src.m[8];
    float t9 = src.m[9];
    float t10 = src.m[10];
    float t11 = src.m[11];
    float t12 = src.m[12];
    float t13 = src.m[13];
    float t14 = src.m[14];
    float t15 = src.m[15];
    dst.m[0] = t0;
    dst.m[1] = t1;
    dst.m[2] = t2;
    dst.m[3] = t3;
    dst.m[4] = t4;
    dst.m[5] = t5;
    dst.m[6] = t6;
    dst.m[7] = t7;
    dst.m[8] = t8;
    dst.m[9] = t9;
    dst.m[10] = t10;
    dst.m[11] = t11;
    dst.m[12] = t12;
    dst.m[13] = t13;
    dst.m[14] = t14;
    dst.m[15] = t15;
}

extern "C" void __fastcall hk_0061ff00(Obj* self, int /*edx*/, Vec3* out) {
    Mat4 matA;
    copyMat4(matA, self->list->items[self->idxA]->transform);
    Mat4 matB;
    copyMat4(matB, self->list->items[self->idxB]->transform);
    Mat34 posA;
    Mat34 posB;
    ExtractPos(&posA, &matA);
    ExtractPos(&posB, &matB);
    float inv = (float)(1.0f - 0.5);
    out->x = (float)((double)posA.m[9] * (double)inv + (double)posB.m[9] * 0.5);
    out->y = (float)((double)posA.m[10] * (double)inv + (double)posB.m[10] * 0.5);
    out->z = (float)((double)posA.m[11] * (double)inv + (double)posB.m[11] * 0.5);
}
