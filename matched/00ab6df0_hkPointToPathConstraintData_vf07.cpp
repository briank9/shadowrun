// COMPILER: RTM
// FUNCTION: 0x00ab6df0
// STATUS: PARTIAL 12.2%
// NAME: hkPointToPathConstraintData::vf07
// FLAGS: /O2 /Gy /GS- /EHs-c-

#include <math.h>

struct Vec4 {
    float x, y, z, w;
};

struct Transform {
    float m[16];
};

struct hkPathVtbl {
    void* f[3];
    float (__thiscall *closestPoint)(void* self, const Vec4* p, float t, Vec4* out);
    void (__thiscall *getTangent)(void* self, float t, Vec4* out);
    float (__thiscall *getLength)(void* self);
    float (__thiscall *getEndParam)(void* self);
    float (__thiscall *getDistance)(void* self, float t);
    void (__thiscall *getBinormal)(void* self, float t, Vec4* out);
    char* (__thiscall *isClosedLoop)(void* self, char* out);
};

struct hkPath {
    hkPathVtbl* vtbl;
};

struct ConstraintData {
    unsigned char pad0[0x18];
    hkPath* m_path;
    float m_maxFrictionForce;
    char m_angularConstrainedDOF;
    unsigned char pad1[0x0f];
    Transform m_transformA;
    Transform m_transformB;
};

struct ConstraintQueryIn {
    unsigned char pad0[0x38];
    void* m_transformA;
    void* m_transformB;
    unsigned char pad1[0x0c];
    unsigned char* m_runtime;
};

static __inline void fn_00be5e70(ConstraintQueryIn* in, void* out, void* rt, int n) {
    ((void (__cdecl *)(ConstraintQueryIn*, void*, void*, int))0x00be5e70)(in, out, rt, n);
}
static __inline void fn_00b3cf00(Transform* dst, const void* a, const Transform* b) {
    ((void (__thiscall *)(Transform*, const void*, const Transform*))0x00b3cf00)(dst, a, b);
}
static __inline void fn_00b3c030(Vec4* dst, const Transform* t, const Vec4* v) {
    ((void (__thiscall *)(Vec4*, const Transform*, const Vec4*))0x00b3c030)(dst, t, v);
}
static __inline void fn_00b3bfa0(Vec4* dst, const Transform* t, const Vec4* v) {
    ((void (__thiscall *)(Vec4*, const Transform*, const Vec4*))0x00b3bfa0)(dst, t, v);
}
static __inline void fn_00b3c0c0(Vec4* dst, const Transform* t, const Vec4* v) {
    ((void (__thiscall *)(Vec4*, const Transform*, const Vec4*))0x00b3c0c0)(dst, t, v);
}
static __inline void fn_00bdfa30(const void* s, ConstraintQueryIn* in, void* out) {
    ((void (__cdecl *)(const void*, ConstraintQueryIn*, void*))0x00bdfa30)(s, in, out);
}
static __inline void fn_00bdfd20(const void* s, ConstraintQueryIn* in, void* out) {
    ((void (__cdecl *)(const void*, ConstraintQueryIn*, void*))0x00bdfd20)(s, in, out);
}
static __inline void fn_00bdf540(const void* s, ConstraintQueryIn* in, void* out) {
    ((void (__cdecl *)(const void*, ConstraintQueryIn*, void*))0x00bdf540)(s, in, out);
}
static __inline void fn_00be0c60(const void* s, ConstraintQueryIn* in, void* out) {
    ((void (__cdecl *)(const void*, ConstraintQueryIn*, void*))0x00be0c60)(s, in, out);
}

struct FrictionSchema {
    Vec4 posA;
    Vec4 axis;
    float maxFrictionForce;
    void* runtime;
};

struct LinearSchema {
    Vec4 pivotA;
    Vec4 pivotB;
    Vec4 axis;
};

struct AngleSchema {
    Vec4 axis;
    Vec4 basisA;
    Vec4 basisB;
};

struct LimitSchema {
    Vec4 pivotA;
    Vec4 pivotB;
    Vec4 axis;
    float minVal;
    float maxVal;
};

struct ConstraintDataEx : ConstraintData {
    void hk_00ab6df0(ConstraintQueryIn* in, void* out);
};
void ConstraintDataEx::hk_00ab6df0(ConstraintQueryIn* in, void* out) {
        ConstraintData* self = this;
    fn_00be5e70(in, out, in->m_runtime, 8);

    Transform tA, tB;
    fn_00b3cf00(&tB, in->m_transformB, &self->m_transformB);
    fn_00b3cf00(&tA, in->m_transformA, &self->m_transformA);

    unsigned char* rt = in->m_runtime;
    Vec4 localP;
    fn_00b3c030(&localP, &tB, (const Vec4*)((char*)&tA + 0x30));

    float* paramPtr = (float*)(rt + 0x38);
    *paramPtr = self->m_path->vtbl->closestPoint(self->m_path, &localP, *paramPtr, &localP);

    Vec4 pathPt;
    fn_00b3bfa0(&pathPt, &tB, &localP);

    Vec4 tangentLocal;
    self->m_path->vtbl->getTangent(self->m_path, *paramPtr, &tangentLocal);

    Vec4 tangent;
    fn_00b3c0c0(&tangent, &tB, &tangentLocal);

    float ax = (float)fabs((double)tangent.x);
    float ay = (float)fabs((double)tangent.y);
    float az = (float)fabs((double)tangent.z);

    int minIdx = 0;
    int otherIdx = 1;
    float minVal = ax;
    if (ay < ax) {
        minIdx = 1;
        otherIdx = 0;
        minVal = ay;
    }
    if (az < minVal) {
        otherIdx = 2;
    }

    float perp[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
    const float* tanArr = &tangent.x;
    perp[minIdx] = tanArr[otherIdx];
    perp[otherIdx] = -tanArr[minIdx];

    float lenSq = perp[0] * perp[0] + perp[1] * perp[1] + perp[2] * perp[2];
    float invLen = (lenSq != 0.0f) ? (1.0f / (float)sqrt((double)lenSq)) : 0.0f;
    perp[0] *= invLen;
    perp[1] *= invLen;
    perp[2] *= invLen;
    perp[3] *= invLen;

    Vec4 binorm;
    binorm.x = tangent.y * perp[2] - tangent.z * perp[1];
    binorm.y = tangent.z * perp[0] - tangent.x * perp[2];
    binorm.z = tangent.x * perp[1] - tangent.y * perp[0];
    binorm.w = 0.0f;

    float dist = -self->m_path->vtbl->getDistance(self->m_path, *paramPtr);
    Vec4 pivotB;
    pivotB.x = ((Vec4*)((char*)&tA + 0x30))->x + tangent.x * dist;
    pivotB.y = ((Vec4*)((char*)&tA + 0x30))->y + tangent.y * dist;
    pivotB.z = ((Vec4*)((char*)&tA + 0x30))->z + tangent.z * dist;
    pivotB.w = ((Vec4*)((char*)&tA + 0x30))->w + tangent.w * dist;

    if (self->m_maxFrictionForce > 0.0f) {
        FrictionSchema fs;
        fs.posA = pivotB;
        fs.axis = tangent;
        fs.maxFrictionForce = self->m_maxFrictionForce;
        fs.runtime = rt;
        fn_00bdfa30(&fs, in, out);
    }

    LinearSchema ls;
    ls.pivotA = *(const Vec4*)((char*)&tA + 0x30);
    ls.pivotB = pathPt;
    ls.axis.x = perp[0]; ls.axis.y = perp[1]; ls.axis.z = perp[2]; ls.axis.w = perp[3];
    fn_00bdfd20(&ls, in, out);

    ls.axis = binorm;
    fn_00bdfd20(&ls, in, out);

    if (self->m_angularConstrainedDOF > 1) {
        AngleSchema as;
        as.axis = tangent;
        as.basisA = *(const Vec4*)((char*)&tB + 0x10);
        as.basisB = *(const Vec4*)((char*)&tA + 0x20);
        fn_00bdf540(&as, in, out);

        as.basisA = *(const Vec4*)((char*)&tA + 0x10);
        as.basisB.x = -((const Vec4*)((char*)&tB + 0x10))->x;
        as.basisB.y = -((const Vec4*)((char*)&tB + 0x10))->y;
        as.basisB.z = -((const Vec4*)((char*)&tB + 0x10))->z;
        as.basisB.w = -((const Vec4*)((char*)&tB + 0x10))->w;
        fn_00bdf540(&as, in, out);

        if (self->m_angularConstrainedDOF == 3) {
            Vec4 pathBinormLocal, pathBinorm;
            self->m_path->vtbl->getBinormal(self->m_path, *paramPtr, &pathBinormLocal);
            fn_00b3c0c0(&pathBinorm, &tB, &pathBinormLocal);

            as.axis = *(const Vec4*)((char*)&tA + 0x20);
            as.basisA = *(const Vec4*)((char*)&tB + 0x00);
            as.basisB.x = -pathBinorm.x;
            as.basisB.y = -pathBinorm.y;
            as.basisB.z = -pathBinorm.z;
            as.basisB.w = -pathBinorm.w;
            fn_00bdf540(&as, in, out);
        }
    }

    char flag = 0;
    if (*self->m_path->vtbl->isClosedLoop(self->m_path, &flag) == 0) {
        LimitSchema lim;
        lim.pivotA = *(const Vec4*)((char*)&tA + 0x30);
        lim.pivotB = pivotB;
        lim.axis = tangent;
        lim.minVal = self->m_path->vtbl->getDistance(self->m_path, self->m_path->vtbl->getLength(self->m_path));
        lim.maxVal = self->m_path->vtbl->getDistance(self->m_path, self->m_path->vtbl->getEndParam(self->m_path));
        fn_00be0c60(&lim, in, out);
    }
}
