// STATUS: MATCH
// DOES: [Magic] Starts to harden the skin of a character or to make it normal again, with an effect.
// NAME: sr::Biped::SetHardening
#include <math.h>
#pragma intrinsic(fabs)
extern const float g_eps;   // 0xf1b174

struct Target {
    char pad_0[0x480];
    int a;                // +0x480
    int pad_484;
    int b;                // +0x488
    char pad_48c[0x4b0 - 0x48c];
    float x, y, z, w;     // +0x4b0
    char pad_4c0[0x694 - 0x4c0];
    float ta;             // +0x694
    float tb;             // +0x698
};
struct HRef { Target* Get(); };   // 0x6fd750

struct __declspec(align(16)) Vec4 { float x, y, z, w; };

namespace sr {
struct Biped {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void SetColor(Vec4* v);
    char pad_04[0x18];
    HRef target;          // +0x1c
    char pad_20[0xf0 - 0x20];
    float cx, cy, cz, cw; // +0xf0
    char pad_100[0x898 - 0x100];
    float timer;          // +0x898
    int pad_89c;
    float blend;          // +0x8a0
    float goal;           // +0x8a4
    void Start(int* p);   // 0x7ab080
    void vf82(float x);
};
}

// FUNCTION: 007d3c20
void sr::Biped::vf82(float x)
{
    if (!(fabsf(blend - x) <= g_eps)) {
        Target* o = target.Get();
        if (timer <= 0.0f) {
            if (blend < x) {
                Start(&o->a);
                timer = o->ta;
            } else {
                Start(&o->b);
                timer = o->tb;
            }
        }
        goal = x;
        float t = blend;
        float s = 1.0 - t;
        Vec4 v;
        double a;
        a = cx * s; v.x = a + o->x * t;
        a = cy * s; v.y = a + o->y * t;
        a = cz * s; v.z = a + o->z * t;
        a = cw * s; v.w = a + o->w * t;
        SetColor(&v);
    }
}
