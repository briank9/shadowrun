// STATUS: 12.7%
// FUNCTION: 0x007b59c0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

#include <math.h>

struct Vec3 {
    float x, y, z;
};

struct Vec4 {
    float x, y, z, w;
};

struct Mat34 {
    float m[12];
    void initFromEuler(const float* euler);
    Vec3 transform(const Vec3* v) const;
};

struct SyncLock {
    void enter();
    void leave();
};

struct ReadLock {
    void enter();
    void leave();
};

struct hkWorldProxy {
    char pad00[0x130];
    int lockObj;             // 0x130
    char pad134[0x14];
    int lockCount;           // 0x148
    bool rayCast(void* rc, int id);
};

extern hkWorldProxy* g_worldProxy;

struct LockScope {
    LockScope() { ((SyncLock*)&g_worldProxy->lockObj)->enter(); }
    ~LockScope() {
        volatile int c = g_worldProxy->lockCount;
        (void)(c == 1);
        ((SyncLock*)&g_worldProxy->lockObj)->leave();
    }
};

struct ReadLockScope {
    ReadLockScope() { ((ReadLock*)&g_worldProxy->lockObj)->enter(); }
    ~ReadLockScope() { ((ReadLock*)&g_worldProxy->lockObj)->leave(); }
};

struct EntityInfo {
    char pad00[0x90];
    float mat[12];
};

struct EntityRef {
    int val;
    EntityInfo* getInfo();
};

struct HandleRef {
    int val;
    int getId();
};

struct AnimObj {
    char pad00[0x1C];
    float vel[3];
    void evalVec3(Vec3* out, double t);
    void evalFloat(float* out, double t);
};

struct AnimCtrl {
    void update(void* anim, double t, float dt);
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
    Vec4* getPos();
    void setPos(const Vec4* p);
    void setVel(const Vec4* v);
    void query(const Vec4* dir, void* outHit, void* collector);
};

struct HitInfo {
    char pad00[0x08];
    int state;
    char pad0C[0x10];
    Vec4 vec;
};

struct CharacterController {
    char pad04[0x44];
    hkPhantom* phantom;      // 0x48
    char pad4C[0x40];
    AnimCtrl* animCtrl;      // 0x8C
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
    Collector();
    ~Collector();
};

extern "C" void __cdecl fn_609fd0(Vec4* dst, const Vec3* src);
extern "C" void __cdecl fn_609fb0(float* dst, const Vec4* src);
extern HandleEntry g_HandleTable[];
extern GlobalTime* g_globalTime;
extern float g_negOne;
extern float g_one;
extern double g_minClamp;
extern double g_maxClamp;
extern float g_minVal;
extern float g_maxVal;

struct CharacterActor {
    unsigned short flags;    // 0x04
    char pad06[0x16];
    HandleRef handle1C;      // 0x1C
    char pad20[0x40];
    EntityRef obj60;         // 0x60
    char pad64[0x28];
    AnimObj* anim8C;         // 0x8C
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
    AnimObj* animFAC;        // 0xFAC
    AnimObj* animFB0;        // 0xFB0
    int moveModeX;           // 0xFB4
    int moveModeZ;           // 0xFB8

    virtual void vf00();
    virtual void setTransform90(const Mat34* m);
    virtual float getMaxSpeedFC();
    virtual void vf234();
    virtual void vf240(float dt);

    void fn_959a60(int id, const Vec3* dir);
    void fn_7b17f0(double t, const float* move);
    void step_007b59c0(float dt, const float* mat);
};

void CharacterActor::step_007b59c0(float dt, const float* mat) {
    unsigned int idx = this->ownerHandle & 0xFFFFu;
    HandleEntry entry = g_HandleTable[idx];
    CharacterController* ctrl = 0;
    if ((unsigned __int64)entry.handle == (unsigned __int64)this->ownerHandle) {
        ctrl = (CharacterController*)entry.ptr;
    }

    double t = (double)g_globalTime->ms / 1000.0;
    if (ctrl->isFlagSet()) {
        {
            LockScope lock;
            ctrl->animCtrl->update(this->anim8C, t, dt);
        }

        EntityInfo* info = this->obj60.getInfo();
        Mat34 m;
        m.m[0] = info->mat[0]; m.m[1] = info->mat[1]; m.m[2] = info->mat[2];
        m.m[3] = info->mat[3]; m.m[4] = info->mat[4]; m.m[5] = info->mat[5];
        m.m[6] = info->mat[6]; m.m[7] = info->mat[7]; m.m[8] = info->mat[8];
        m.m[9] = info->mat[9]; m.m[10] = info->mat[10]; m.m[11] = info->mat[11];

        EntityInfo* info2 = this->obj60.getInfo();
        Vec3 pos;
        pos.x = info2->mat[9];
        pos.y = info2->mat[10];
        pos.z = info2->mat[11];

        float dx = (float)((double)pos.x - (double)pos.x);
        float dy = (float)((double)pos.y - (double)pos.y);
        float dz = (float)((double)pos.z - (double)pos.z);
        float invDt = (float)(1.0 / (double)dt);
        Vec3 vel;
        vel.x = (float)((double)dx * (double)invDt);
        vel.y = (float)((double)dy * (double)invDt);
        vel.z = (float)((double)dz * (double)invDt);

        Vec4 vPos, vVel;
        fn_609fd0(&vPos, &pos);
        fn_609fd0(&vVel, &vel);

        {
            LockScope lock;
            hkPhantom* ph = ctrl->phantom;
            ph->setPos(&vPos);
            ph->setVel(&vVel);
        }

        this->setTransform90(&m);
        this->vf234();
        return;
    }

    ctrl->vfD4();

    Vec3 animPos;
    this->anim8C->evalVec3(&animPos, t);

    float animX = 0.0f;
    float animZ = 0.0f;
    this->animFB0->evalFloat(&animX, t);
    this->animFAC->evalFloat(&animZ, t);

    int id = this->handle1C.getId();
    Vec3 dir;
    dir.x = animX;
    dir.y = animZ;
    dir.z = 0.0f;
    this->fn_959a60(id, &dir);

    Mat34 rot;
    rot.initFromEuler(this->euler);
    this->rotOut[0] = rot.m[5];
    this->rotOut[1] = rot.m[6];
    this->rotOut[2] = rot.m[7];

    this->vf240(dt);

    Mat34 m;
    m.m[0] = mat[0]; m.m[1] = mat[1]; m.m[2] = mat[2];
    m.m[3] = mat[3]; m.m[4] = mat[4]; m.m[5] = mat[5];
    m.m[6] = mat[6]; m.m[7] = mat[7]; m.m[8] = mat[8];
    Vec3 off;
    off.x = 0.0f;
    off.y = this->heightOff;
    off.z = 0.0f;
    Vec3 worldPos = m.transform(&off);
    m.m[9] = worldPos.x;
    m.m[10] = worldPos.y;
    m.m[11] = worldPos.z;
    this->setTransform90(&m);

    EntityInfo* info = this->obj60.getInfo();
    float dx = (float)((double)worldPos.x - (double)info->mat[9]);
    float dy = (float)((double)worldPos.y - (double)info->mat[10]);
    float dz = (float)((double)worldPos.z - (double)info->mat[11]);
    float invDt = (float)(1.0 / (double)dt);

    Vec3 wv;
    wv.x = (float)((double)dx * (double)invDt);
    wv.y = (float)((double)dy * (double)invDt);
    wv.z = (float)((double)dz * (double)invDt);
    this->worldVel[0] = wv.x;
    this->worldVel[1] = wv.y;
    this->worldVel[2] = wv.z;

    float lv0 = (float)((double)wv.x * (double)mat[0] + (double)wv.y * (double)mat[1] + (double)wv.z * (double)mat[2]);
    float lv1 = (float)((double)wv.x * (double)mat[3] + (double)wv.y * (double)mat[4] + (double)wv.z * (double)mat[5]);
    float lv2 = (float)((double)wv.x * (double)mat[6] + (double)wv.y * (double)mat[7] + (double)wv.z * (double)mat[8]);
    this->localVel[0] = lv0;
    this->localVel[1] = lv1;
    this->localVel[2] = lv2;

    float spd = (float)sqrt((double)(float)((double)lv0 * (double)lv0 + (double)lv2 * (double)lv2));
    this->speedC5C = spd;
    this->speed41C = spd;
    float maxSpd = this->getMaxSpeedFC();

    float av0 = this->anim8C->vel[0];
    float av1 = this->anim8C->vel[1];
    float av2 = this->anim8C->vel[2];
    float projX = (float)((double)av0 * (double)mat[0] + (double)av1 * (double)mat[1] + (double)av2 * (double)mat[2]);
    float projZ = (float)((double)av0 * (double)mat[6] + (double)av1 * (double)mat[7] + (double)av2 * (double)mat[8]);

    float move[3];
    switch (this->moveModeX) {
        case 0: move[0] = 0.0f; break;
        case 1: move[0] = g_one; break;
        case 2: move[0] = g_negOne; break;
        case 3:
            if (projX < 0.0f) {
                if ((double)projX > g_minClamp) projX = g_minVal;
            } else {
                if ((double)projX < g_maxClamp) projX = g_maxVal;
            }
            move[0] = (float)((double)projX / (double)maxSpd);
            break;
        default: break;
    }

    switch (this->moveModeZ) {
        case 0: move[2] = 0.0f; break;
        case 1: move[2] = g_one; break;
        case 2: move[2] = g_negOne; break;
        case 3:
            if (projZ < 0.0f) {
                if ((double)projZ > g_minClamp) projZ = g_minVal;
            } else {
                if ((double)projZ < g_maxClamp) projZ = g_maxVal;
            }
            move[2] = (float)((double)projZ / (double)maxSpd);
            break;
        default: break;
    }

    move[1] = 0.0f;
    if (move[0] < g_negOne) move[0] = g_negOne;
    else if (move[0] > g_one) move[0] = g_one;
    if (move[2] < g_negOne) move[2] = g_negOne;
    else if (move[2] > g_one) move[2] = g_one;

    this->fn_7b17f0(t, move);

    Vec4 vPos, vVel, curPos;
    fn_609fd0(&vPos, &worldPos);
    fn_609fd0(&vVel, &wv);
    {
        LockScope lock;
        hkPhantom* ph = ctrl->phantom;
        curPos = *ph->getPos();
        ph->setPos(&vPos);
        ph->setVel(&vVel);
    }

    static Vec3 s_down = { 0.0f, -1.0f, 0.0f };
    Vec4 vDown;
    fn_609fd0(&vDown, &s_down);

    Collector col;
    HitInfo hitInfo;
    {
        ReadLockScope rlock;
        ctrl->phantom->query(&vDown, &hitInfo, &col);
    }
    fn_609fb0(ctrl->lastPos, &hitInfo.vec);

    if (!this->grounded) {
        if (hitInfo.state == 2) {
            this->grounded = 1;
            ctrl->onGround = 1;
        } else {
            Vec4 a = curPos;
            Vec4 b = curPos;
            a.y = (float)((double)curPos.y - 0.5);
            b.y = (float)((double)curPos.y + 0.7);
            ClosestHitCollector chc(5, (short)this->flags, &a, &b);
            {
                ReadLockScope rlock;
                if (g_worldProxy->rayCast(&chc, ctrl->worldId)) {
                    ctrl->onGround = 1;
                    this->grounded = 1;
                } else {
                    this->airTime = (float)((double)this->airTime + (double)dt);
                    this->grounded = 0;
                    ctrl->onGround = 0;
                }
            }
        }
    } else {
        Vec4 a = curPos;
        Vec4 b = curPos;
        a.y = (float)((double)curPos.y - 0.5);
        b.y = (float)((double)curPos.y + 0.7);
        ClosestHitCollector chc(5, (short)this->flags, &a, &b);
        {
            ReadLockScope rlock;
            if (hitInfo.state == 2 || g_worldProxy->rayCast(&chc, ctrl->worldId)) {
                ctrl->onGround = 1;
                this->grounded = 1;
            } else {
                this->airTime = 0.0f;
                this->grounded = 0;
                ctrl->onGround = 0;
            }
        }
    }

    if (ctrl->isFlagSet()) {
        this->grounded = 1;
    }
    if (this->flag8E8 && this->flag8E9) {
        ctrl->onGround = 1;
        this->grounded = 1;
    }
    if (this->flagCF0) {
        this->grounded = 1;
        ctrl->onGround = 1;
    }

    this->vf234();
}
