// STATUS: 5.4% partial
// FUNCTION: 0x007b59c0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

#include <math.h>

struct Vec3 {
    float x, y, z;
};

struct Vec4 {
    float x, y, z, w;
};

struct Mat3 {
    float m[9];
    void transformVec(const Vec3* v);
};

struct Mat34 {
    float m[12];
};

struct hkMat34 {
    float m[16];
};

struct SyncLock {
    char pad[0x130];
    void enter();
    void leave();
};

struct hkWorldProxy {
    char pad00[0x130];
    SyncLock lock;
    void readLock();
    void readUnlock();
    int rayCast(void* rc, int id);
};

struct EntityBase {
    char pad00[0xB4];
    float pos[3];
    float getPos(int i) const { return pos[i]; }
};

struct HandleEntry {
    void* ptr;
    unsigned int handle;
};

struct GlobalTime {
    char pad00[0x134];
    unsigned int ms;
};

struct hkPhantom {
    void setPos(const Vec4* p);
    void setVel(const Vec4* v);
    Vec4* getPos();
    void query(const Vec4* dir, int* outHit, void* collector);
};

struct CharacterController {
    char pad00[0x48];
    hkPhantom* phantom;      // 0x48
    char pad4C[0x40];
    void* animCtrl;          // 0x8C
    char pad90[0x1D];
    unsigned char onGround;  // 0xAD
    char padAE[0x02];
    int worldId;             // 0xB0
    char padB4[0x4C];
    float lastPos[4];        // 0x100

    virtual void vf00();
    virtual void vfD4();
    bool isFlagSet();
};

struct ClosestHitCollector {
    char buf[0xD0];
    ClosestHitCollector(int kind, short id, const Vec4* a, const Vec4* b);
    ~ClosestHitCollector();
};

struct Collector {
    void** vtbl;
    float frac;
    char pad08[0x08];
    void* hits;
    int size;
    int cap;
    char storage[0x180];
    ~Collector();
};

struct CharacterActor {
    char pad00[0x04];
    unsigned short flags;    // 0x04
    char pad06[0x16];
    int handle1C;            // 0x1C
    char pad20[0x40];
    int obj60;               // 0x60
    char pad64[0x28];
    void* anim8C;            // 0x8C
    char pad90[0x10];
    unsigned int ownerHandle;// 0xA0
    char padA4[0x314];
    float euler[3];          // 0x3B8
    char pad3C4[0x10];
    float heightOff;         // 0x3D4
    char pad3D8[0x44];
    float speed41C;          // 0x41C
    char pad420[0x4C8];
    unsigned char flag8E8;   // 0x8E8
    unsigned char flag8E9;   // 0x8E9
    char pad8EA[0x2E6];
    float rotOut[3];         // 0xBD0
    char padBDC[0x80];
    float speedC5C;          // 0xC5C
    char padC60[0x0C];
    float localVel[3];       // 0xC6C
    char padC78[0x24];
    float worldVel[3];       // 0xC9C
    char padCA8[0x48];
    unsigned char flagCF0;   // 0xCF0
    char padCF1[0x0B];
    unsigned char grounded;  // 0xCFC
    char padCFD[0x33];
    float airTime;           // 0xD30
    char padD34[0x278];
    void* animFAC;           // 0xFAC
    void* animFB0;           // 0xFB0
    int moveModeX;           // 0xFB4
    int moveModeZ;           // 0xFB8

    virtual void vf00();
    virtual void setTransform90(const Mat34* m);
    virtual float getMaxSpeedFC();
    virtual void vf234();
    virtual void vf240(float dt);
};

extern HandleEntry g_HandleTable[];
extern GlobalTime* g_globalTime;
extern hkWorldProxy* g_worldProxy;

namespace Havok {
    void __cdecl hk_00b59000(void* p, const Vec4* v);
    void __cdecl Struct_CopyWithZeroTail(void* dst, const float* src);
    void __cdecl Vec3_Copy(void* dst, const void* src);
    namespace CharacterPhantomCollector {
        void __cdecl step_007b59c0(CharacterActor* self, float dt, const float* mat);
    }
}

static inline float clampf(float v, float lo, float hi) {
    if (v < lo) return lo;
    if (v > hi) return hi;
    return v;
}

void Havok::CharacterPhantomCollector::step_007b59c0(CharacterActor* self, float dt, const float* mat) {
    unsigned int idx = self->ownerHandle & 0xFFFFu;
    CharacterController* ctrl = 0;
    if (g_HandleTable[idx].handle == self->ownerHandle) {
        ctrl = (CharacterController*)g_HandleTable[idx].ptr;
    }

    double t = (double)g_globalTime->ms / 1000.0;
    if (ctrl->isFlagSet()) {
        g_worldProxy->lock.enter();
        g_worldProxy->lock.leave();
        Vec4 pos, vel;
        pos.x = pos.y = pos.z = pos.w = 0.0f;
        vel.x = vel.y = vel.z = vel.w = 0.0f;
        g_worldProxy->lock.enter();
        ctrl->phantom->setPos(&pos);
        ctrl->phantom->setVel(&vel);
        g_worldProxy->lock.leave();
        Mat34 m;
        for (int i = 0; i < 12; ++i) m.m[i] = 0.0f;
        self->setTransform90(&m);
        self->vf234();
        return;
    }

    ctrl->vfD4();
    self->vf240(dt);

    Mat34 m;
    for (int i = 0; i < 9; ++i) m.m[i] = mat[i];
    m.m[9] = m.m[10] = m.m[11] = 0.0f;
    self->setTransform90(&m);

    float invDt = 1.0f / dt;
    self->worldVel[0] = (0.0f - self->worldVel[0]) * invDt;
    self->worldVel[1] = (0.0f - self->worldVel[1]) * invDt;
    self->worldVel[2] = (0.0f - self->worldVel[2]) * invDt;

    self->localVel[0] = self->worldVel[0] * mat[0] + self->worldVel[1] * mat[1] + self->worldVel[2] * mat[2];
    self->localVel[1] = self->worldVel[0] * mat[3] + self->worldVel[1] * mat[4] + self->worldVel[2] * mat[5];
    self->localVel[2] = self->worldVel[0] * mat[6] + self->worldVel[1] * mat[7] + self->worldVel[2] * mat[8];

    float spd = (float)sqrt(self->localVel[0] * self->localVel[0] + self->localVel[2] * self->localVel[2]);
    self->speedC5C = spd;
    self->speed41C = spd;
    float maxSpd = self->getMaxSpeedFC();

    float move[3] = { 0.0f, 0.0f, 0.0f };
    switch (self->moveModeX) {
        case 0: move[0] = 0.0f; break;
        case 1: move[0] = 1.0f; break;
        case 2: move[0] = -1.0f; break;
        case 3: move[0] = 0.1f / maxSpd; break;
        default: break;
    }
    switch (self->moveModeZ) {
        case 0: move[2] = 0.0f; break;
        case 1: move[2] = 1.0f; break;
        case 2: move[2] = -1.0f; break;
        case 3: move[2] = 0.1f / maxSpd; break;
        default: break;
    }
    move[0] = clampf(move[0], -1.0f, 1.0f);
    move[2] = clampf(move[2], -1.0f, 1.0f);

    Vec4 curPos;
    g_worldProxy->lock.enter();
    curPos = *ctrl->phantom->getPos();
    g_worldProxy->lock.leave();

    Vec4 down = { 0.0f, -1.0f, 0.0f, 0.0f };
    Collector col;
    int hitState = 0;
    g_worldProxy->readLock();
    ctrl->phantom->query(&down, &hitState, &col);
    g_worldProxy->readUnlock();

    if (!self->grounded) {
        if (hitState == 2) {
            self->grounded = 1;
            ctrl->onGround = 1;
        } else {
            Vec4 a = curPos, b = curPos;
            a.y -= 0.5f;
            b.y += 0.7f;
            ClosestHitCollector chc(5, (short)self->flags, &a, &b);
            g_worldProxy->readLock();
            if (g_worldProxy->rayCast(&chc, ctrl->worldId)) {
                ctrl->onGround = 1;
                self->grounded = 1;
            } else {
                self->airTime += dt;
                self->grounded = 0;
                ctrl->onGround = 0;
            }
            g_worldProxy->readUnlock();
        }
    } else {
        Vec4 a = curPos, b = curPos;
        a.y -= 0.5f;
        b.y += 0.7f;
        ClosestHitCollector chc(5, (short)self->flags, &a, &b);
        g_worldProxy->readLock();
        if (hitState == 2 || g_worldProxy->rayCast(&chc, ctrl->worldId)) {
            ctrl->onGround = 1;
            self->grounded = 1;
        } else {
            self->airTime = 0.0f;
            self->grounded = 0;
            ctrl->onGround = 0;
        }
        g_worldProxy->readUnlock();
    }

    if (ctrl->isFlagSet()) {
        self->grounded = 1;
    }
    if (self->flag8E8 && self->flag8E9) {
        ctrl->onGround = 1;
        self->grounded = 1;
    }
    if (self->flagCF0) {
        self->grounded = 1;
        ctrl->onGround = 1;
    }
    (void)t;
    self->vf234();
}
