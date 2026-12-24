// STATUS: MATCH
// DOES: [AI] Runs the bot state that moves into firing range: collects and sorts the reachable positions of the current path by distance, tries the ones within weapon range first, then the nearer and farther ones, decides when the aim is close enough to fire, and sets the walking speed.
#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)

#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    Vec3& operator-=(const Vec3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    void SetSub(const Vec3& a, const Vec3& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    Vec3 Sub(const Vec3& a) const { float dx = x - a.x, dy = y - a.y, dz = z - a.z; return Vec3(dx, dy, dz); }
    static __forceinline Vec3 Diff(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }

    __declspec(noalias) float LengthSquared() const;                   // 0x4a9020
    float Length() const { return sqrtf(x*x + y*y + z*z); }
    static const Vec3& Max();                      // 0x5a3f30
};
struct Buffer {
    float Length();                                // 0x5cea10
};
struct Movement {
    // volatile in the original as well: IsBusy (0x5f0500) reads this field again from memory for each of its
    // comparisons, and here its value is loaded into a register before the test.
    volatile int state;
    bool IsBusy();                                 // 0x5f0500
    void Reset();                                  // 0x5eff40
};
struct Region {
    V1(0) V1(1) V1(2)
    virtual bool Check(float);
};
struct Actor;
struct Range { float lo, hi; };
struct ActorType { int pad[2]; int kind; };
struct Ground {
    char pad_0[0x144];
    float height0, height1;
    char pad_14c[0x173 - 0x14c];
    bool raised;
};
struct Slot { char pad_0[0xc]; Vec3 pos; };
struct IndexList {
    int pad;
    int *begin, *end, *limit;
    IndexList() : begin(0), end(0), limit(0) {}
    ~IndexList();                                  // 0x41f3d0
    int Size() const { return begin == 0 ? 0 : end - begin; }
};
struct Path {
    int pad_0;
    unsigned handle;
    char pad_8[0x204 - 8];
    Slot** slots;
    Slot* GetSlot(int i) const { return slots[i]; }
    int Find(Actor*);                              // 0x5a5030
    void Collect(Actor*, IndexList&);              // 0x5a7e00
};
struct PathRef {
    unsigned handle;
    Path* Get();                                   // 0x586010
    void Set(Path* const& p) { if (p) handle = p->handle; else handle = 0; }
};
struct ActiveTarget {
    bool TestRadius(const Vec3&, float);           // 0x59fd60
};
struct Angles {
    float Yaw();                                   // 0x5f91a0
    float Pitch();                                 // 0x5f9270
};
bool Math_AnglesWithinTolerance(const float&, const float&, float); // 0xbc21c0
struct Transform { char pad_0[0x24]; Vec3 pos; };
struct Target {
    char pad_0[0x74];
    Vec3 pos;
    char pad_80[0xe0 - 0x80];
    Transform first, second;
    char pad_140[0x16c - 0x140];
    Vec3 offset;
    char pad_178[0x3b0 - 0x178];
    Angles aim;
    char pad_3b1[0x444 - 0x3b1];
    bool b444;
    bool Flag442();                                // 0x5ce750
    Buffer* GetBuffer();                           // 0x5bd860
    const Transform& Active() { return Flag442() || b444 ? first : second; }
};
#pragma pack(push, 4)
struct Actor {
    V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7)
    V1(80) V1(81) V1(82) V1(83) V1(84)
    virtual int GetType();                      // +0x154
    V1(86) V1(87) V1(88) V1(89) V10(9) V1(100) V1(101) V1(102)
    virtual PathRef* GetPathRef();                // +0x19c
    V1(104) V1(105) V1(106) V1(107) V1(108) V1(109)
    V1(110) V1(111) V1(112) V1(113) V1(114)
    virtual Transform* GetTransform();           // +0x1cc
    V1(116) V1(117) V1(118) V1(119) V10(12)
    virtual Range* GetRange();                    // +0x208
     V1(131) V1(132) V1(133) V1(134) V1(135) V1(136)
    virtual void SetSpeed(float);                // +0x224
    V1(138) V1(139) V1(140) V1(141) V1(142) V1(143) V1(144) V1(145) V1(146)
    virtual Target* GetTarget(int k);            // +0x24c
    V1(148) V1(149) V1(150) V1(151) V1(152) V1(153) V1(154) V1(155) V1(156)
    virtual bool CheckTarget();                  // +0x274
    char pad_4[0x30 - 4];
    double now;
    char pad_38[0x180 - 0x38];
    Region* region;
    ActorType* type;
    char pad_188[0x1cc - 0x188];
    bool moving;
    char pad_1cd[0x1d8 - 0x1cd];
    Ground* ground;
    ActiveTarget* GetActiveTarget();              // 0x5c5730
    bool Flag368();                               // 0x770060
    float Elapsed();                              // 0x5c6d70
    Movement* GetMove();                          // 0x5bdcd0
    int CheckPos(const Vec3&, const Vec3&, const Vec3&, bool, bool&); // 0x5c0d30
    int ValidateSlot(int);                        // 0x5c2290
    bool ValidateMoveTarget(bool, const Vec3&);   // 0x7729f0
};
#pragma pack(pop)
struct Hnd { unsigned h; Actor* Lookup(); };
struct Candidate {
    int index;
    float distance;
    int status;
    Candidate() : status(-1) {}
};
struct CandIter { Candidate* p; CandIter() {} CandIter(Candidate* q) : p(q) {} Candidate* operator->() const { return p; } Candidate& operator*() const { return *p; } CandIter& operator++() { ++p; return *this; } bool operator!=(const CandIter& o) const { return p != o.p; }  };
struct CandidateList {
    CandIter Beg() { return CandIter(begin); } CandIter End() { return CandIter(end); }
    int pad;
    Candidate *begin, *end, *limit;
    void Clear();                                 // 0x839ca0
    Candidate* Begin() { return begin; }
    void Reserve(int);                            // 0x839b90
    void Push(const Candidate&);                  // 0x83a220
    int Size();                                   // 0x8380b0
};
void Sort(CandIter, CandIter);               // 0x83a3e0
extern const float g_two;
namespace gaia {
struct State_nullLower {
    virtual bool vf32();
    char pad_4[0x1c];
    Hnd hnd;
    int pad_24;
    bool active;
    char pad_29[0x40 - 0x29];
    float Speed(int);                             // 0x598540
};
}
namespace sr {
struct State_MoveToFire : gaia::State_nullLower {
    int mode;
    CandidateList candidates;
    CandIter current;
    double stamp;
    int slot;
    int pending;
    PathRef pathRef;
    int pad_6c;
    float slow, medium, fast;
    int speedMode;
    bool ready;
    float pitchTolerance, yawTolerance, scale, delay, timer, rangeScale;
    bool flag9c;
    int FindTarget();                             // 0x838e50
    bool SelectSlot(int);                         // 0x83aa60
    void UpdateMovement(bool, bool);              // 0x83a410
    virtual bool vf32();
};

// FUNCTION: 0083ae30
bool State_MoveToFire::vf32()
{
    gaia::State_nullLower::vf32();
    if (!active) return true;
    flag9c = false;
    Actor* actor = hnd.Lookup();
    Path* path = actor->GetPathRef()->Get();
    ActiveTarget* activeTarget = actor->GetActiveTarget();
    Target* target = actor->GetTarget(1);
    if (!target) return true;
    bool special = actor->Flag368();
    float lo = actor->GetRange()->lo;
    float hi = actor->GetRange()->hi;
    int kind = actor->type->kind;
    if (kind == 4) {
        lo = rangeScale * lo;
        hi = rangeScale * hi;
    }
    if (mode == 4 && actor->now - stamp > 1.0)
        mode = 0;
    Vec3 pos(target->Active().pos);
    actor->moving = true;
    if (path != pathRef.Get()) {
        mode = 0;
        pathRef.Set(path);
    }
    if (path && !special && path->Find(actor) && activeTarget &&
        !activeTarget->TestRadius(pos, 0.0f) && mode != 4) {
        lo *= lo;
        hi *= hi;
        switch (mode) {
        case 5: {
            speedMode = 4;
            if (pending == -1) {
                Ground* g = actor->ground;
                bool raised = g->raised;
                Slot* item = path->GetSlot(slot);
                Vec3 point;
                point.x = item->pos.x;
                point.y = item->pos.y;
                point.z = item->pos.z;
                point.y = (raised ? g->height1 : g->height0) + point.y;
                Vec3 dest(pos);
                bool valid;
                pending = actor->CheckPos(dest, target->offset, point, raised, valid);
                if (pending != -1) break;
                if (valid) break;
            } else {
                int result = actor->ValidateSlot(pending);
                if (result != 0 && result != 3) break;
            }
            mode = 0;
            // Fall through to rebuild the candidate list.
        }
        case 0: {
            IndexList indices;
            path->Collect(actor, indices);
            candidates.Clear();
            candidates.Reserve(indices.Size());
            int* it = indices.begin;
            if (it != indices.end) {
                Candidate entry;
                do {
                    int i = *it;
                    Vec3 delta; delta.SetSub(pos, path->GetSlot(i)->pos); float d = delta.LengthSquared();                    
                    entry.index = i;
                    entry.distance = d;
                    candidates.Push(entry);
                } while (++it != indices.end);
            }
            for (Candidate* c = candidates.begin; c != candidates.end; ++c) {
                if (c->distance < lo || c->distance > hi)
                    { float& d = c->distance; d = d * -1.0f; }
            }
            Sort(candidates.Beg(), candidates.End());
            if (!candidates.Size()) {
                mode = 4;
                break;
            }
            mode = 1;
            current = candidates.Beg();
            // Fall through to select the first candidate.
        }
        case 1: {
            int i = FindTarget();
            if (i >= 0) {
                SelectSlot(i);
            } else if (i == -1) {
                for (Candidate* c = candidates.begin; c != candidates.end; ++c)
                    if (c->distance < 0.0f) { float& d = c->distance; d = d * -1.0f; }
                for (Candidate* c = candidates.begin; c != candidates.end; ++c)
                    if (c->distance < hi) { float& d = c->distance; d = d * -1.0f; }
                mode = 2;
            }
            break;
        }
        case 2: {
            int i = FindTarget();
            if (i >= 0) {
                SelectSlot(i);
            } else if (i == -1) {
                for (Candidate* c = candidates.begin; c != candidates.end; ++c)
                    if (c->distance < 0.0f) { float& d = c->distance; d = d * -1.0f; }
                for (Candidate* c = candidates.begin; c != candidates.end; ++c)
                    if (c->distance > lo) { float& d = c->distance; d = d * -1.0f; }
                mode = 3;
            }
            break;
        }
        case 3: {
            int i = FindTarget();
            if (i >= 0) {
                SelectSlot(i);
            } else if (i == -1) {
                mode = 4;
                stamp = actor->now;
            }
            break;
        }
        }
    } else {
        struct Polar { float yaw, pitch, dist; } storage;
        Polar& offset = storage;
        Vec3 d(target->Active().pos);
        d.x -= target->pos.x;
        d.y -= target->pos.y;
        d.z -= target->pos.z;
        offset.dist = d.Length();
        target->Flag442();
        if (actor->region->Check(g_two) || offset.dist < 0.5f) {
            timer = 0.0f;
            speedMode = 0;
            ready = true;
        } else if (Math_AnglesWithinTolerance(target->aim.Yaw(), 0.0f, yawTolerance * scale / offset.dist) &&
                   Math_AnglesWithinTolerance(target->aim.Pitch(), 0.0f, pitchTolerance * scale / offset.dist)) {
            timer += actor->Elapsed();
            if (timer >= delay) {
                speedMode = 1;
                ready = true;
            }
        } else {
            ready = false;
            timer = 0.0f;
        }
        if (!actor->GetMove()->state)
            UpdateMovement(true, false);
        else if (!ready && actor->GetMove()->IsBusy() && target->Flag442() &&
                 actor->CheckTarget() && !actor->region->Check(g_two) &&
                 (double)hi > target->GetBuffer()->Length() && (double)lo < target->GetBuffer()->Length()) {
            actor->GetMove()->Reset();
            speedMode = 4;
        }
        if (special && actor->ValidateMoveTarget(flag9c, Vec3::Max()))
            UpdateMovement(true, true);
    }
    switch (speedMode) {
    case 4:
        actor->SetSpeed(Speed(actor->GetType()) * fast);
        break;
    case 2:
    case 3:
        actor->SetSpeed(Speed(actor->GetType()) * medium);
        break;
    case 0:
    case 1:
        actor->SetSpeed(Speed(actor->GetType()) * slow);
        break;
    }
    return true;
}
}
