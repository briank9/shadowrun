// STATUS: MATCH
// DOES: [AI] Sets a new note about an opponent to its starting values.
// NAME: gaia::Threat::Init
// The barriers preserve the order of inlined matrix, vector and reference updates.
#include <float.h>
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
extern char g_threatCS[];
extern bool g_initialized;
extern int g_nextSlot;
static int g_nextGroup;
extern const float g_zero, g_one;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float f) : x(f), y(f), z(f) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
    static const Vec3& Invalid() { static Vec3 v(FLT_MAX); return v; }
    static const Vec3& Zero() { static Vec3 v(g_zero); return v; }
};

struct Mat43 {
    float m[12];
    __forceinline void Identity(bool first = false) {
        __declspec(align(16)) float z = g_zero;
        float o = g_one;
        if (first) _ReadWriteBarrier();
        m[0] = o; m[1] = z; m[2] = z;
        m[3] = z; m[4] = o; m[5] = z;
        m[6] = z; m[7] = z; m[8] = o;
        m[9] = z; m[10] = z; m[11] = z;
    }
    __forceinline void ResetBasis() {
        float z = g_zero;
        float o = g_one;
        m[1] = z; m[2] = z; m[0] = o;
        _ReadWriteBarrier();
        m[3] = z; m[5] = z; m[4] = o;
        _ReadWriteBarrier();
        m[6] = z; m[7] = z; m[8] = o;
        _ReadWriteBarrier();
        m[9] = z; m[10] = z; m[11] = z;
    }
    __forceinline Mat43& operator=(const Mat43& a) {
        m[0] = a.m[0]; m[1] = a.m[1]; m[2] = a.m[2];
        m[3] = a.m[3]; m[4] = a.m[4]; m[5] = a.m[5];
        m[6] = a.m[6]; m[7] = a.m[7]; m[8] = a.m[8];
        m[9] = a.m[9]; m[10] = a.m[10]; m[11] = a.m[11];
        return *this;
    }
};

struct Pose {
    char pad[0x70];
    Mat43 m70, ma0;
};

#pragma pack(push, 4)
struct Owner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual const int* GetClassHandle();

    unsigned handle;
    char pad8[0x28];
    double time;
    char pad38[0x1d8 - 0x38];
    Pose* pose;
};

#pragma pack(pop)

namespace gaia {
struct Threat {
    char pad0[0x10];
    int slot;
    unsigned ownerHandle;
    int f18, f1c;
    Mat43 m20, m50, m80, mb0, me0, m110;
    int h140, h144;
    bool b148, b149;
    char pad14a[2];
    Vec3 origin;
    float f158;
    Vec3 target;
    int f168;
    short f16c;
    char pad16e[0x440 - 0x16e];
    bool b440, b441, b442, b443, b444, b445, b446, b447;
    int group, f44c, f450, f454;
    float f458, f45c, f460, f464;
    int f468, f46c;
    char pad470[8];
    double f478, f480, f488;
    bool b490, b491, b492, b493, b494, b495;
    char pad496[2];
    double f498, f4a0, f4a8;
    int f4b0, refs;
    double f4b8, f4c0;
    Threat* ref;
    bool b4cc, b4cd, b4ce;

    void Init(Owner* owner);
};

// FUNCTION: 005ceb00
void Threat::Init(Owner* owner)
{
    if (!g_initialized) {
        InitializeCriticalSection(g_threatCS);
        g_initialized = true;
    }
    slot = g_nextSlot;
    if (++g_nextSlot >= 15)
        g_nextSlot = 0;

    f46c = 0;
    b4cd = false;
    me0.Identity(true);
    m50.Identity();
    if (owner)
        ownerHandle = owner->handle;
    else
        ownerHandle = 0;
    m50 = owner->pose->m70;
    m20 = owner->pose->ma0;
    h140 = *owner->GetClassHandle();
    f18 = 0;
    f1c = 0;
    b148 = false;

    origin = Vec3::Zero();
    target = Vec3::Invalid();
    _ReadWriteBarrier();
    f16c = 0;
    f168 = 0;
    f158 = 0.0f;
    b440 = false;
    b441 = false;
    b442 = false;
    b443 = false;
    b444 = false;
    b149 = false;
    b445 = false;
    f44c = -1;
    f450 = -1;
    f454 = -1;
    m110.ResetBasis();
    mb0.ResetBasis();

    f458 = 0.0f;
    f45c = 0.0f;
    f468 = 14;
    b490 = false;
    f460 = 0.0f;
    f464 = 0.0f;
    b446 = false;
    b492 = false;
    b491 = false;
    b493 = false;
    f488 = owner->time;
    f478 = (float)owner->time;
    f480 = 0.0;
    f4a8 = 0.0;
    b494 = false;
    b495 = false;
    f498 = 0.0;
    f4a0 = 0.0;

    refs = 0;
    b4cc = false;
    _ReadWriteBarrier();
    if (ref)
        --ref->refs;
    int n = g_nextGroup;
    ref = 0;
    _ReadWriteBarrier();
    group = n;
    g_nextGroup = (n + 1) % 4;
    b4ce = false;
    b447 = false;
}
}
