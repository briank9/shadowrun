// STATUS: MATCH
// DOES: [Effects] Per-frame update of a shock: vibration, shaking camera, camera push and moved sticks of the player.
// NAME: PixelStorm::Feedback::Update
#include <string.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};

inline const Vec3& ZeroA() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
inline const Vec3& ZeroB() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct Mat3x4 { float m[12]; };
Mat3x4* Mat3x4_GetIdentity();           // 0x5451f0

struct Block {
    int a;
    float f4;
    int pad8[2];
    float f10;
    int rest[11];
};

struct Listener {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void Blend(float a, float b);                          // 0x90
    virtual void Pose(Mat3x4* m);                                  // 0x94
    virtual void Curves(float a, float b, float c, float d);       // 0x98
    virtual void RotLo(int i, float v, float w, float t);          // 0x9c
    virtual void RotHi(int i, float v, float w, float t);          // 0xa0
    virtual void PosLo(int i, float v, float w, float t);          // 0xa4
    virtual void PosHi(int i, float v, float w, float t);          // 0xa8
};

struct Actor;
struct Notify {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void Done(Actor* a);                                   // 0xc0
};
struct NotifyHandle { Notify* Get(); };                            // 0x4dbae0

struct Target : Listener {
    char pad_4[0x108 - 4];
    int count;                                                     // +0x108
    int pad_10c;
    NotifyHandle* notify;                                          // +0x110
};

struct Actor {
    char pad_0[0x31];
    bool paused;                                                   // +0x31
    char pad_32[0x74 - 0x32];
    float limit;                                                   // +0x74
    float time;                                                    // +0x78
    char pad_7c[0x98 - 0x7c];
    float f98;                                                     // +0x98
    char pad_9c[0xcc - 0x9c];
    float fcc;                                                     // +0xcc
    bool Calc(Block* b, float t, float s, float* o1, float* o2);   // 0x6bbad0
    bool Pose(float dt, Mat3x4* m);                                // 0x6bc8e0
    bool Apply(Block* b, float t, float s, Vec3* o1, Vec3* o2, Vec3* o3, Vec3* o4);   // 0x6bc000
    bool Eval(Block* b, float t, float s, float* o1, float* o2, float* o3, float* o4); // 0x6bbcf0
    bool UpdateMovementStep(float dt, float t, float s, Target* tgt, bool force);
};

// FUNCTION: 006bdcf0
bool Actor::UpdateMovementStep(float dt, float t, float s, Target* tgt, bool force)
{
    bool idle = true;
    if (time < limit) {
        if (!paused || force)
            time = time + dt;
        if (time > limit) {
            time = limit;
            if (tgt->count > 0) {
                Notify* n = tgt->notify->Get();
                if (n)
                    n->Done(this);
            }
        } else {
            idle = false;
        }
    }
    Block blk;
    memset(&blk, 0, sizeof(blk));
    blk.f10 = fcc;
    blk.f4 = f98;
{
    float b1 = 0.0f, b2 = 0.0f;
    if (Calc(&blk, t, s, &b1, &b2)) {
        idle = false;
        if (s != 0.0f)
            tgt->Blend(b1, b2);
    }
    }
    __declspec(align(16)) Mat3x4 m = *Mat3x4_GetIdentity();
    if (Pose(dt, &m)) {
        idle = false;
        tgt->Pose(&m);
    }
    Vec3 r1 = ZeroA();
    Vec3 p1 = ZeroB();
    Vec3 r2 = ZeroA();
    Vec3 p2 = ZeroA();
    if (Apply(&blk, t, s, &r1, &p1, &r2, &p2)) {
        idle = false;
        if (s != 0.0f) {
            if (r2.x < 2.0f) tgt->RotLo(0, r1.x, r2.x, t); else tgt->RotHi(0, r1.x, r2.x, t);
            if (r2.y < 2.0f) tgt->RotLo(1, r1.y, r2.y, t); else tgt->RotHi(1, r1.y, r2.y, t);
            if (r2.z < 2.0f) tgt->RotLo(2, r1.z, r2.z, t); else tgt->RotHi(2, r1.z, r2.z, t);
            if (p2.x < 2.0f) tgt->PosLo(0, p1.x, p2.x, t); else tgt->PosHi(0, p1.x, p2.x, t);
            if (p2.y < 2.0f) tgt->PosLo(1, p1.y, p2.y, t); else tgt->PosHi(1, p1.y, p2.y, t);
            if (p2.z < 2.0f) tgt->PosLo(2, p1.z, p2.z, t); else tgt->PosHi(2, p1.z, p2.z, t);
        }
    }
    {
    float c1, c2, d1, d2;
    if (Eval(&blk, t, s, &c1, &c2, &d1, &d2)) {
        idle = false;
        if (s != 0.0f)
            tgt->Curves(c1, c2, d1, d2);
    }
    }
    return !idle;
}
