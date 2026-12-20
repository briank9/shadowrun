// STATUS: 5.0% - partial reconstruction of Havok::hk_00ac5330 from disassembly (0.7% placeholder->5.0%, 6 variants tested)
// FLAGS: /O2 /Gy /EHsc /GS-
#include <math.h>

typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
};

struct __declspec(align(16)) hkQuaternion {
    hkVector4 vec;
};

struct __declspec(align(16)) hkRotation {
    hkVector4 col0;
    hkVector4 col1;
    hkVector4 col2;
};

struct __declspec(align(16)) hkTransform {
    hkRotation rot;
    hkVector4 trans;
};

struct hkMap {
    char pad[0x28];
    int m_numElems;
    void* ctor_0xa4d860() { return ((void* (__thiscall*)(hkMap*))0x00a4d860)(this); }
    void dtor_0xa4d8b0() { ((void (__thiscall*)(hkMap*))0x00a4d8b0)(this); }
    void reserve_0xa4dba0(int n) { ((void (__thiscall*)(hkMap*, int))0x00a4dba0)(this, n); }
    void insert_0xa4cc80(void* k, int v) { ((void (__thiscall*)(hkMap*, void*, int))0x00a4cc80)(this, k, v); }
    int lookup_0xa4cd00(void* k) { return ((int (__thiscall*)(hkMap*, void*))0x00a4cd00)(this, k); }
};

struct hkShapeInfo {
    char pad_00[0x10];
    signed char offset;
};

struct hkCdBody {
    char pad_00[0x14];
    hkShapeInfo* shapeA;
    hkShapeInfo* shapeB;
};

struct hkCollidable {
    char pad_00[0x14];
    void* owner;
};

struct hkPair {
    hkCdBody* body;
    void* key;
};

struct hkBody {
    char pad_00[0x10];
    char collidable[0x24];
    hkPair* pairs;
    int numPairs;
    char pad_3c[0x64];
    void** vtbl_a0;
    char pad_a4[0x0c];
    hkTransform transform;
    char pad_f0[0x10];
    hkVector4 pos100;
    char pad_110[0x10];
    hkQuaternion rot120;
    hkVector4 pos130;
};

struct hkResultBuf {
    void* ptr;
    int pad_04;
    int pad_08;
    int pad_0c;
    hkVector4 hitPos;
    hkVector4 normal;
    char pad_30[0x3000];
};

struct hkSubParam {
    char pad_00[0x04];
    hkReal a;
    hkReal b;
};

struct hkParam {
    char pad_00[0x04];
    hkReal factor;
    char pad_08[0x28];
    hkSubParam* sub;
};

struct hkGlobal {
    int pad_00;
    int stopFlag;
};

extern hkGlobal* g_global_0195b8e4;
extern const float g_init_00f2a7a4;
extern const float g_angThresh_00fe9a28;
extern const double g_dotThresh_00fe9a20;
extern const double g_scale_00f1bd40;
extern const double g_sub_00f646f0;
extern const double g_zero_00f1cd60;

typedef void (__cdecl *hkCallback)(hkCdBody*, hkParam*, hkResultBuf*);

static void (__cdecl *const fn_b175f0)(hkCdBody*, hkParam*) = (void (__cdecl*)(hkCdBody*, hkParam*))0x00b175f0;
static float (__cdecl *const fn_aa0de0f)(float) = (float (__cdecl*)(float))0x00aa0de0;
static void (__thiscall *const fn_b3d450)(hkQuaternion*, const hkVector4*, float) = (void (__thiscall*)(hkQuaternion*, const hkVector4*, float))0x00b3d450;
static void (__thiscall *const fn_61bff0)(hkQuaternion*, const hkQuaternion*, const hkQuaternion*) = (void (__thiscall*)(hkQuaternion*, const hkQuaternion*, const hkQuaternion*))0x0061bff0;
static void (__thiscall *const fn_ac4600)(hkQuaternion*, const hkQuaternion*, const hkQuaternion*) = (void (__thiscall*)(hkQuaternion*, const hkQuaternion*, const hkQuaternion*))0x00ac4600;
static void (__thiscall *const fn_b42520)(hkTransform*, const hkQuaternion*) = (void (__thiscall*)(hkTransform*, const hkQuaternion*))0x00b42520;

static void updateTransform(hkBody* item, const hkQuaternion& q) {
    fn_b42520(&item->transform, &q);
    hkReal px = item->pos130.x;
    hkReal py = item->pos130.y;
    hkReal pz = item->pos130.z;
    hkTransform& t = item->transform;
    hkReal rx = t.rot.col1.x * py + t.rot.col0.x * px + t.rot.col2.x * pz;
    hkReal ry = t.rot.col1.y * py + t.rot.col0.y * px + t.rot.col2.y * pz;
    hkReal rz = t.rot.col1.z * py + t.rot.col0.z * px + t.rot.col2.z * pz;
    t.trans.x = item->pos100.x - rx;
    t.trans.y = item->pos100.y - ry;
    t.trans.z = item->pos100.z - rz;
    t.trans.w = item->pos100.w - (hkReal)g_zero_00f1cd60;
}

struct hkSelf {
    void __thiscall Process(hkBody** items, int numItems, hkParam* param, hkCallback cb, int mode);
};

// FUNCTION: 00ac5330
void __thiscall hkSelf::Process(hkBody** items, int numItems, hkParam* param, hkCallback cb, int mode)
{
    hkMap seen;
    seen.ctor_0xa4d860();
    seen.reserve_0xa4dba0(numItems);

    hkResultBuf result;
    result.hitPos.x = 0.0f;
    result.ptr = 0;
    float unusedInit = g_init_00f2a7a4;
    (void)unusedInit;

    for (int i = 0; i < numItems; ++i) {
        hkBody* item = items[i];
        void* collidable = &item->collidable;
        seen.insert_0xa4cc80(collidable, 0);

        for (int j = 0; j < item->numPairs; ++j) {
            hkPair* pair = &item->pairs[j];
            int idx = seen.lookup_0xa4cd00(pair->key);
            if (idx > seen.m_numElems) {
                hkCdBody* body = pair->body;
                hkShapeInfo* sa = body->shapeA;
                unsigned char* pA = (unsigned char*)sa + sa->offset;
                void* mat;
                if (pA[0xa8] == 7) {
                    hkShapeInfo* sb = body->shapeB;
                    unsigned char* pB = (unsigned char*)sb + sb->offset;
                    mat = *(void**)(pB + 0x90);
                } else {
                    mat = *(void**)(pA + 0x90);
                }
                result.pad_0c = (int)mat;
                fn_b175f0(body, param);
                cb(body, param, &result);

                if (mode == 1 && result.ptr != &result.hitPos) {
                    hkQuaternion savedRot = item->rot120;
                    hkTransform savedXf = item->transform;
                    hkVector4 n = result.normal;
                    hkCollidable* c = (hkCollidable*)pair->body;
                    if (c->owner != collidable) {
                        n.x = -n.x;
                        n.y = -n.y;
                        n.z = -n.z;
                    }
                    hkVector4 d;
                    d.x = item->pos100.x - result.hitPos.x;
                    d.y = item->pos100.y - result.hitPos.y;
                    d.z = item->pos100.z - result.hitPos.z;

                    hkVector4 cross;
                    cross.x = d.z * n.y - d.y * n.z;
                    cross.y = d.x * n.z - d.z * n.x;
                    cross.z = d.y * n.x - d.x * n.y;
                    cross.w = 0.0f;

                    float crossLen = (float)sqrt(cross.x * cross.x + cross.y * cross.y + cross.z * cross.z);
                    float dot = d.y * n.y + d.x * n.x + d.z * n.z;
                    float dLen = (float)sqrt(d.y * d.y + d.x * d.x + d.z * d.z);
                    float cosA = dot / dLen;

                    if (crossLen >= g_angThresh_00fe9a28 && cosA >= g_dotThresh_00fe9a20) {
                        float savedFactor = param->factor;
                        float newFactor = (float)(param->factor * g_scale_00f1bd40);
                        param->factor = newFactor;
                        float savedA = param->sub->a;
                        float savedB = param->sub->b;
                        param->sub->a = newFactor;
                        param->sub->b = newFactor;

                        float denom = (float)((savedFactor - newFactor * g_sub_00f646f0) / newFactor);
                        float clamped = (denom < 0.0f) ? 0.0f : denom;
                        float ang = fn_aa0de0f(clamped) - fn_aa0de0f(clamped);

                        float invLen = 1.0f / clamped;
                        cross.x *= invLen;
                        cross.y *= invLen;
                        cross.z *= invLen;
                        cross.w *= invLen;

                        hkQuaternion q1, qCombined;
                        fn_b3d450(&q1, &cross, ang);
                        fn_61bff0(&qCombined, &q1, &item->rot120);
                        updateTransform(item, qCombined);
                        fn_b175f0(body, param);
                        cb(body, param, &result);

                        hkVector4 axis2;
                        axis2.x = d.y * n.z - d.z * n.y;
                        axis2.y = n.x * d.z - d.x * n.z;
                        axis2.z = d.x * n.y - d.y * n.x;
                        float axLen2 = axis2.x * axis2.x + axis2.y * axis2.y + axis2.z * axis2.z;
                        float inv2 = (axLen2 > 0.0f) ? (1.0f / (float)sqrt(axLen2)) : 0.0f;
                        axis2.x *= inv2;
                        axis2.y *= inv2;
                        axis2.z *= inv2;
                        axis2.w = inv2 * (float)g_zero_00f1cd60;

                        hkQuaternion q2, qCombined2;
                        fn_b3d450(&q2, &axis2, axLen2);
                        fn_61bff0(&qCombined2, &q2, &savedRot);
                        updateTransform(item, qCombined2);
                        fn_b175f0(body, param);
                        cb(body, param, &result);

                        hkQuaternion qCombined3;
                        fn_ac4600(&qCombined3, &q2, &savedRot);
                        updateTransform(item, qCombined3);
                        fn_b175f0(body, param);
                        cb(body, param, &result);

                        param->factor = savedFactor;
                        param->sub->a = savedA;
                        param->sub->b = savedB;
                        typedef void (__thiscall *SetXfFn)(void*, const hkTransform*);
                        ((SetXfFn)item->vtbl_a0[0x38 / 4])(&item->vtbl_a0, &savedXf);
                        fn_b175f0(body, param);
                        cb(body, param, &result);
                    }
                }

                if (g_global_0195b8e4->stopFlag == 1) {
                    seen.dtor_0xa4d8b0();
                    return;
                }
            }
        }
    }
    seen.dtor_0xa4d8b0();
}
