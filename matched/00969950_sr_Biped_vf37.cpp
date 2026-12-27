// STATUS: 70.5% all control flow matches; left: anim/a in edi/ebp swapped (flips only when the 8 compares of a in the hold block after Classify go; a's refs elsewhere and anim's refs do not matter), reload of p (orig reloads at each later use, ours at the end of the PlayMove block where run in bl clobbers ebx), x/y load order in SetNorm. Truer but shorter version (68.6%, 93 rows with edi/ebp swapped back vs 104): matched/scratch/h1739_pbase2.cpp = p as the reassigned second parameter (fixes p and dot slots in case 9) + dot = 0.0f before SetNorm in case 8 (fixes the zero path and the case 8 dot slot)
// DOES: [Animation] Switches a character to a new movement state and starts the matching animation, chosen from its aim pitch and turn angle, movement direction and speed, and the animation already playing.
// NAME: sr::Biped::vf37
// SIZE: 4432
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <math.h>
#pragma intrinsic(fabs, sqrt, atan2)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline void Flip() { x = -x; z = -z; }
    float LengthSq() const; // 0x4a9020
};

__forceinline Vec3 NormalizedOf(const Vec3& v) {
    float l2 = (float)((double)v.x * v.x + (double)v.y * v.y + (double)v.z * v.z);
    float len = (float)sqrt((double)l2);
    float inv = (float)(1.0 / len);
    return Vec3((float)((double)v.x * inv), (float)((double)v.y * inv), (float)((double)inv * v.z));
}
__forceinline float Len(Vec3 v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
__forceinline float LenR(const Vec3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
__forceinline float Len3(float x, float y, float z) { return sqrtf(x * x + y * y + z * z); }
__forceinline void SetNorm(Vec3& out, Vec3 v) { float inv = 1.0f / Len(v); out.x = v.x * inv; out.y = v.y * inv; out.z = v.z * inv; }
__forceinline Vec3 operator-(const Vec3& v) { return Vec3(-v.x, -v.y, -v.z); }

struct Obj734 { char pad_0[0x734]; float f734; };
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Hnd1c { unsigned h; Obj734* ResolveE(); };      // 0x6fd750
struct H60 { int Resolve(); };                          // 0x4ce200
struct Sub8c {
    char pad_0[0x60]; char f60; char pad_61[0xb]; float f6c; char pad_70[0x18];
    float f88; float f8c; char pad_90[0x8c];
    char f11c; char pad_11d[3]; int f120; char f124;
};
struct P2 {
    char pad_0[0x8c]; Sub8c* f8c;
    char HasPending();   // 0x628410
    char IsSet();        // 0x6283f0
    __forceinline void Zero() { f8c->f88 = 0.0f; f8c->f8c = 0.0f; }
    __forceinline void Finish() { Sub8c* s = f8c; s->f11c = 1; s->f120 = 4; s->f124 = 1; }
};
struct HA0 { P2* Get(); };                              // 0x5bb620
struct Anim {
    int GetA();          // 0x4af700
    int GetB();          // 0x4af810
    int GetC();          // 0x4af720
    int Find(int k);     // 0x4b0660
    void Update(int id); // 0x8c5350
    void Dispatch(int id, int ch); // 0x8c5a90
    char Busy();         // 0x8c5570
    __forceinline bool Down() { int k = GetB(); if ((k >= 0x11 && k <= 0x16) || (k >= 0x2c && k <= 0x2d) || (unsigned)(k - 0x30) <= 1) return true; k = GetA(); return (k >= 0x11 && k <= 0x16) || (k >= 0x2c && k <= 0x2d) || (unsigned)(k - 0x30) <= 1; }
};
struct HRef { unsigned h; Anim* Get(); };                           // 0x7aba10
struct Ovr { void SetState(int a, int b); };            // 0x8c3080
struct HRef2 { unsigned h; Ovr* Get(); };                           // 0x7aba60
struct FwdHolder { char pad_0[0x18]; Vec3 fwd; };
struct TimeInfo { char pad_0[0x40]; double dt; };
extern TimeInfo* g_time;
extern const float g_eps;
extern const float g_eps2;
extern const float g_tenth;

namespace sr {
struct BipedBase {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual int vf37(int a, int b);
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void OnEnterIdle();
    virtual void OnLeaveIdle();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual FwdHolder* GetFwdHolder(int h);
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
};

struct Biped : public BipedBase {
    char pad_004[0x18];
    Hnd1c m_1c; // 0x1c
    char pad_020[0x40];
    H60 m_60; // 0x60
    char pad_061[0x17];
    int m_state; // 0x78
    int m_prev; // 0x7c
    char pad_080[0x20];
    HA0 m_a0; // 0xa0
    char pad_0a1[0x21f];
    Vec3 m_2c0; // 0x2c0
    float m_2cc; // 0x2cc
    int m_2d0; // 0x2d0
    int m_2d4; // 0x2d4
    char pad_2d8[0x7c];
    HRef* m_354; // 0x354
    char pad_358[0x4];
    HRef2* m_35c; // 0x35c
    char pad_360[0x4];
    int m_364; // 0x364
    char pad_368[0x34];
    char m_39c; // 0x39c
    char pad_39d[0x3];
    int m_3a0; // 0x3a0
    char pad_3a4[0xc];
    float m_3b0; // 0x3b0
    char pad_3b4[0x8];
    float m_3bc; // 0x3bc
    char pad_3c0[0x5c];
    float m_41c; // 0x41c
    char pad_420[0x18];
    float m_438; // 0x438
    char pad_43c[0x5c];
    int m_498; // 0x498
    char pad_49c[0x16c];
    float m_608; // 0x608
    char m_60c; // 0x60c
    char pad_60d[0x3];
    float m_610; // 0x610
    char pad_614[0x2b0];
    char m_8c4; // 0x8c4
    char pad_8c5[0x3a7];
    Vec3 m_c6c; // 0xc6c
    char pad_c78[0x48];
    float m_cc0; // 0xcc0
    char pad_cc4[0x4];
    float m_cc8; // 0xcc8
    char pad_ccc[0x26];
    char m_cf2; // 0xcf2
    char pad_cf3[0x9];
    char m_cfc; // 0xcfc
    char pad_cfd[0xd7];
    Vec3 m_dd4; // 0xdd4

    __forceinline void Facing(float& dot) {
                Vec3 n = -NormalizedOf(m_2c0);
                FwdHolder* fh = GetFwdHolder(m_60.Resolve());
                dot = (float)((double)fh->fwd.x * n.x + (double)fh->fwd.y * n.y + (double)fh->fwd.z * n.z);
    }
    char IsBelow(void* obj);    // 0x8dc7e0
    char Classify(char* out);   // 0x960740
    char F7aabb0();
    char F7afa30();
    void PickTurn(Anim* anim);
    void PlayMove(Anim* anim, bool run, const Vec3& h, float dot, const Vec3& dir, Obj734* o);
    int vf37(int a, int b);
};

__forceinline void Biped::PickTurn(Anim* anim) {
    switch (m_498) {
    case 1: anim->Update(0x1c); break;
    case 4: if (m_cf2) anim->Update(0x27); else anim->Update(0x24); break;
    case 5: anim->Update(0x22); break;
    case 3: if (m_cf2) anim->Update(8); else anim->Update(1); break;
    case 2: anim->Update(1); break;
    case 6: anim->Update(8); break;
    case 7: anim->Update(0x27); break;
    }
}

__forceinline bool IsSteep(float p) { return (double)p >= 0.9599310755729675 || (double)p <= -0.9599310755729675; }
__forceinline bool IsUpA(int a) { return a == 0x20 || a == 7 || a == 0xe || a == 0x29; }
__forceinline bool IsDnA(int a) { return a == 0x1f || a == 6 || a == 0xd || a == 0x28; }
__forceinline bool IsDown(int k) { return (k >= 0x11 && k <= 0x16) || (k >= 0x2c && k <= 0x2d) || (unsigned)(k - 0x30) <= 1; }
__forceinline void Biped::PlayMove(Anim* anim, bool run, const Vec3& h, float dot, const Vec3& dir, Obj734* o) {
    if (m_3a0 != 1) {
        anim->Dispatch(m_3a0, 0x2e);
        m_3a0 = 1;
        return;
    }
    if (run) {
        if (h.z >= 0.0f) anim->Dispatch(0x54, 0x2e);
        else anim->Dispatch(0x53, 0x2e);
        return;
    }
    if (dot >= 0.0f) {
        if (dir.LengthSq() > g_eps) { SetNorm(m_dd4, dir); }
        m_dd4.Flip();
        if (m_2d4 == 0x13) anim->Dispatch(0x51, 0x2e);
        else if (m_2d4 == 0xc) anim->Dispatch(0x55, 0x2e);
        else if (m_2d4 == 0x11) anim->Dispatch(0x5b, 0x2e);
        else if (m_2d0 == 1) anim->Dispatch(0x4f, 0x2e);
        else if (m_2cc >= o->f734) anim->Dispatch(0x4d, 0x2e);
        else anim->Dispatch(0x53, 0x2e);
        return;
    }
    SetNorm(m_dd4, dir);
        if (m_2d4 == 0x13) anim->Dispatch(0x52, 0x2e);
        else if (m_2d4 == 0xc) anim->Dispatch(0x56, 0x2e);
        else if (m_2d4 == 0x11) anim->Dispatch(0x5b, 0x2e);
        else if (m_2d0 == 1) anim->Dispatch(0x50, 0x2e);
        else if (m_2cc >= o->f734) anim->Dispatch(0x4e, 0x2e);
        else anim->Dispatch(0x54, 0x2e);
}
// FUNCTION: 00969950
int Biped::vf37(int state, int arg) {
    void* obj = Resolve(&g_HandleTable[m_1c.h & 0xffff], m_1c.h);
    if (IsBelow(obj) && state != 8 && state != 9 && state != 4)
        return m_state;
    if (m_state == 4 || state == 4)
        return BipedBase::vf37(state, arg);
    if (state == 8) {
        P2* p = m_a0.Get();
        if (p && p->HasPending())
            state = 9;
    }
    m_prev = m_state;
    m_state = state;
    Anim* anim = m_354[m_364].Get();
    if (anim) {
        int a = anim->GetA();
        int b = anim->GetB();
        if (m_39c)
            return m_state;
        switch (state) {
        case 5:
            if (m_prev == 7) {
                PickTurn(anim);
            } else {
                float pitch = m_438;
                if (IsSteep(pitch)) {
                    if (a != 7 && b != 7 && a != 0x20 && b != 0x20 && a != 0xe && b != 0xe && a != 0x29 && b != 0x29 && pitch > 0.0f) {
                        if (m_498 == 1) anim->Update(0x20);
                        else if (m_498 == 4) anim->Update(0x29);
                        else if (m_cf2) anim->Update(0xe);
                        else anim->Update(7);
                    } else if (a != 6 && b != 6 && a != 0x1f && b != 0x1f && a != 0xd && b != 0xd && a != 0x28 && b != 0x28 && pitch < 0.0f) {
                        if (m_498 == 1) anim->Update(0x1f);
                        else if (m_498 == 4) anim->Update(0x28);
                        else if (m_cf2) anim->Update(0xd);
                        else anim->Update(6);
                    }
                } else {
                    float yaw = m_3b0;
                    float tgt = m_3bc;
                    double d = (double)tgt - (double)yaw;
                    if (d > 3.1415927410125732)
                        yaw = (float)((double)yaw + 6.2831854820251465);
                    else if (d < -3.1415927410125732)
                        yaw = (float)((double)yaw - 6.2831854820251465);
                    float diff = (float)((double)tgt - (double)yaw);
                    char kind;
                    if (Classify(&kind)) {
bool hold = true; if (diff < 0.0f && (a == 0x20 || a == 7 || a == 0xe || a == 0x29)) hold = false; else if (diff > 0.0f && (a == 0x1f || a == 6 || a == 0xd || a == 0x28)) hold = false; else if (fabsf(diff) <= g_eps2) hold = false;
 if (hold)
                            break;
                    }
                    if (a == 0x20 || a == 0x1f) anim->Update(0x1c);
                    else if (a == 7 || a == 6) anim->Update(1);
                    else if (a == 0x29 || a == 0x28) anim->Update(0x24);
                    else if (a == 0xe || a == 0xd) anim->Update(8);
                    else PickTurn(anim);
                }
            }
            break;
        case 6: {
            if (F7aabb0() && (double)(float)fabs((double)m_41c) <= (double)g_tenth)
                break;
            float x = m_cc0;
            float z = m_cc8;
            float ang = 1.5707964f;
            float ax = (float)fabs((double)x);
            if ((double)ax <= (double)g_eps) {
                ang = 0.0f;
            } else {
                float az = (float)fabs((double)z);
                if (!((double)az <= (double)g_eps))
                    ang = atan2f(ax, az);
            }
            if (m_cf2) {
                if (ang <= 1.0471976f) {
                    if (z >= 0.0f) anim->Update(9);
                    else anim->Update(10);
                } else if (x <= 0.0f) {
                    if (m_prev != 6 || ang > 0.69813174f) anim->Update(0xb);
                } else {
                    if (m_prev != 6 || ang > 0.69813174f) anim->Update(0xc);
                }
            } else {
                int st = m_498;
                if (ang <= 1.0471976f) {
                    if (z >= 0.0f) {
                        switch (st) {
                        case 1: anim->Update(0x1d); break;
                        case 4: anim->Update(0x25); break;
                        case 5: anim->Update(0x23); break;
                        case 2: case 3: anim->Update(2); break;
                        }
                    } else {
                        switch (st) {
                        case 1: anim->Update(0x1e); break;
                        default: anim->Update(3); break;
                        }
                    }
                } else if (st == 3 || st == 2) {
                    if (x <= 0.0f) {
                        if (m_prev != 6 || ang > 0.69813174f) anim->Update(4);
                    } else {
                        if (m_prev != 6 || ang > 0.69813174f) anim->Update(5);
                    }
                }
            }
            break;
        }
        case 7:
            if (m_8c4) {
                if (anim->Find(0xf)) anim->Update(0xf);
                else anim->Update(1);
            } else {
                int k = anim->GetC();
                if (!F7afa30() && k == 0x34)
                    break;
                anim->Update(0x10);
            }
            break;
        case 9: {
            float vx = m_2c0.x;
            float vy = m_2c0.y;
            float vz = m_2c0.z;
            Vec3 t(vx, vy, vz);
            Vec3 dir(vx, vy, vz);
            float dot;
            if (t.LengthSq() < g_eps) {
                dot = 0.0f;
            } else {
                Facing(dot);
            }
            Obj734* o = m_1c.ResolveE();
            P2* p = m_a0.Get();
            bool done = false;
            if (!p->IsSet() && !m_60c) {
                m_610 = 0.1f;
                if (m_cfc) {
                    p->Zero();
                    m_608 = 0.6f;
                } else {
                    p->Zero();
                    m_608 = 0.0f;
                }
                if (m_cfc) {
                    bool run = true;
                    Vec3 h = m_c6c;
                    h.y = 0.0f;
                    if (m_2d4 == 0x13 || m_2d4 == 0xc || m_2d4 == 0x11 || m_2d0 == 1 ||
                        (double)m_2cc >= (double)o->f734 || h.LengthSq() < 0.1)
                        run = false;
PlayMove(anim, run, h, dot, dir, o);
                } else {
                    m_610 = 0.2f;
                }
                m_60c = 1;
            }
            if (m_60c && m_610 <= 0.0f && !anim->Busy()) {
                m_60c = 0;
                done = true;
            }
            m_610 = (float)((double)m_610 - (double)(float)g_time->dt);
            m_610 = (m_610 < 0.0f) ? 0.0f : m_610;
            if (done) {
                if (m_cfc)
{
                    Ovr* ov = m_35c[m_364].Get();
                    ov->SetState(0x18, 1);
                }
                Sub8c* s = p->f8c;
                s->f11c = 1;
                s->f120 = 4;
                s->f124 = 1;
            }
            if (p->IsSet()) {
                Sub8c* s = p->f8c;
                if (s->f60) {
                    if ((double)s->f6c > (double)m_608) anim->Update(0x2e);
                } else anim->Update(0x2f);
            }
            break;
        }
        case 8: {
            if (IsDown(anim->GetB()) || IsDown(anim->GetA())) break;
            Vec3 d = m_2c0;
            float dot;
            if (d.LengthSq() < g_eps) {
                SetNorm(m_dd4, Vec3(0.0f, -1.0f, 0.0f));
                dot = 0.0f;
            } else {
                SetNorm(m_dd4, d);
                Facing(dot);
            }
            Obj734* o = m_1c.ResolveE();
            if (dot >= 0.0f) {
                m_dd4.Flip();
                if (m_2d4 == 0x13) anim->Update(0x2c);
                else if (m_2d4 == 0xc) anim->Update(0x30);
                else if (m_2d0 == 1) anim->Update(0x15);
                else if ((double)m_2cc >= (double)o->f734) anim->Update(0x11);
                else anim->Update(0x13);
            } else {
                if (m_2d4 == 0x13) anim->Update(0x2d);
                else if (m_2d4 == 0xc) anim->Update(0x31);
                else if (m_2d0 == 1) anim->Update(0x16);
                else if ((double)m_2cc >= (double)o->f734) anim->Update(0x12);
                else anim->Update(0x14);
            }
            break;
        }
        case 10: anim->Update(0x17); break;
        case 11: anim->Update(0x18); break;
        case 12: anim->Update(0x19); break;
        case 13: anim->Update(0x1a); break;
        }
    }
    if (m_state == 1) {
        if (m_prev != 1)
            OnEnterIdle();
    } else if (m_prev == 1) {
        OnLeaveIdle();
    }
    return m_state;
}
}
