// STATUS: 22.5% (insn 39.6%; esp-masked ~76%) Polar ctor defined in-file noinline (LTCG-style). Steering and path selection. Stack slots, vector math and branch layout differ. Real size 7249 (TSV 7241).
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& p) : x(p.x), y(p.y), z(p.z) {}
    Vec3& operator=(const Vec3& p) { x = p.x; y = p.y; z = p.z; return *this; }
    __forceinline Vec3 operator-(const Vec3& p) const { return Vec3(x-p.x, y-p.y, z-p.z); }
    __forceinline Vec3 operator*(float k) const { return Vec3(x*k, y*k, z*k); }
    float LengthSq() const;                                      // 0x4a9020
    __forceinline Vec3 Unit() const {
        float inv = 1.f / sqrtf(y*y + x*x + z*z);
        return Vec3(inv*x, inv*y, inv*z);
    }
    __forceinline Vec3 Flat() const { return Vec3(x, 0.f, z); }
    __forceinline Vec3 ScaledHeight() const { return Vec3(x, y / 10.f, z); }
};
struct Matrix {
    Vec3 a, b, c, position;
    __forceinline float Local(const Vec3& p, const Vec3& axis) const {
        return p.x*axis.x + p.y*axis.y + axis.z*p.z
            - position.x*axis.x - axis.y*position.y - position.z*axis.z;
    }
    __forceinline Vec3 LocalPosition(const Vec3& p) const {
        Vec3 v;
        v.x = Local(p,a);
        v.y = Local(p,b);
        v.z = Local(p,c);
        return v;
    }
    __forceinline Vec3 LocalDirection(const Vec3& p) const {
        Vec3 v;
        v.x = a.y*p.y + p.x*a.x + a.z*p.z;
        v.y = b.x*p.x + b.y*p.y + b.z*p.z;
        v.z = c.x*p.x + c.y*p.y + c.z*p.z;
        return v;
    }
};
struct Angles {
    float pitch, yaw, distance;  // FromVector writes all three components.
    Angles(const Vec3&);                                        // 0x598270
};
struct Polar {
    float pitch, yaw, distance;
    __declspec(noinline) Polar(const Vec3& a, const Vec3& b) { Vec3 d(b.x-a.x,b.y-a.y,b.z-a.z); pitch=d.x; yaw=d.z; distance=(float)sqrt((double)(d.x*d.x+d.y*d.y+d.z*d.z)); }
    Polar& operator=(const Polar& p) {
        pitch = p.pitch; yaw = p.yaw; distance = p.distance;
        return *this;
    }
};
struct Sphere {
    Vec3 center;
    float radius;
    Sphere(const Vec3& p, float r) : center(p), radius(r) {}
};
struct Ray {
    Vec3 direction;
    float length;
    Vec3 origin;
    Ray(const Vec3&, const Vec3&);                              // 0x770660
    float IntersectSphere(const Sphere&, float&) const;          // 0x770760
};
bool AnglesWithinTolerance(const float&, const float&, float);
const Vec3& ZeroVector();
int Rand_NextWord();
struct Array {
    Vec3* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() throw();                                           // 0x4dc090
};
struct Pair { float lo, hi; };
struct Bounds {
    int count, first, last, index, bit;
    Vec3 limit;
    Bounds();
};
struct Flags {
    unsigned value;
    Flags(const Flags&);
    bool Test(unsigned n) const { return ((value >> n) & 1) != 0; }
};
struct Path { char pad[0xa68]; int count; };
struct Slot {
    volatile int mode;
    char pad4[0x68-4];
    float distance;
    char unused;
    bool active;
    char pad6e[6];
    Path* normal;
    Path* special;
    Path* Get() { return mode == 6 ? special : normal; }
    bool OutOfRange();                                          // 0x5f03c0
    bool IsModeThree();                                         // 0x770c00
    bool HasTarget();                                           // 0x5f0500
    Vec3 DynamicPos();                                          // 0x5f0530
    Vec3 Snapshot();                                            // 0x5f05f0
    Flags ReadFlags();                                          // 0x5f0700
    Bounds Location();                                          // 0x5f16e0
    void Advance();                                             // 0x5f07b0
    void Reset();                                               // 0x5eff40
    bool FindNearest(bool lastOnly);
};
struct Body {
    char pad0[0x40];
    Matrix transform, frame;
    char pada0[0x100-0xa0];
    Vec3 velocity;
    char pad10c[0x14c-0x10c];
    float height;
    char pad150[0x173-0x150];
    bool transition;
    char pad174[4];
    int type;
    bool airborne, flag17d, climbing;
    char pad17f;
    bool jumping;
    char pad181[0x1e0-0x181];
    bool special;
    char pad1e1;
    bool flag1e2, flag1e3;
    char pad1e4;
    bool flag1e5;
    char pad1e6[2];
    bool flag1e8;
    char pad1e9[0x20c-0x1e9];
    Vec3 normal;
    char pad218[0x348-0x218];
    int request;
    char pad34c[0xc];
    float speed;
    char pad35c[0x38c-0x35c];
    int lock1;
    char pad390[8];
    int lock2;
    bool Has(const int& action);
    void Pending(int);
    void SetVector(const Vec3&);
    void SetDirection(const Vec3&);
    void SetPath(const Array&, const float&);
    __forceinline bool IsHorizontal() const {
        return fabsf(normal.x) > normal.y || fabsf(normal.z) > normal.y;
    }
};
void Dispatch(Vec3&, Bounds&, int);
struct Parameters {
    char pad[0x38];
    Pair sweep;
    float height;
    Pair collision;
    Pair limits;
    Pair range;
};
struct Cell { short pad; unsigned short mask; char rest[0x34]; };
struct Block { Cell cells[16]; int extra; };
struct Grid { char pad[0x20]; short* blocks; };
struct Map {
    char pad[0x18];
    Block* data;
    Parameters* Get(int type);                                  // 0x5be950
    Grid* Row(int, int);                                        // 0x595210
    bool CanMove(const Bounds&, int, const Flags&);
    int Index(const Bounds&);
    bool Neighbor(const Vec3&, const Vec3&, int, const float&, int);
    bool Sweep(const Vec3&, const Vec3&, int, const Pair&, const float&, float,
               Array&, Vec3&, Vec3&);
    bool Collide(const Vec3&, const Vec3&, int, const Pair&, const Pair&, Array&);
    bool Step(const Vec3&, const Vec3&, int, const Pair&, const float&, Vec3&, Vec3&);
};
struct World {
    char pad[0x1bc];
    int list;
    char pad1c0[0x200];
    Map** map;
};
extern World* g_world;
__forceinline Map* GetMap() { return *g_world->map; }
__forceinline bool TryStep(const Vec3& from, const Vec3& target, int type, const Pair& range,
                           Vec3& start, Vec3& end) {
    Map* m = GetMap();
    return m->Step(from, target, type, range, m->Get(type)->height, start, end);
}
#define V4(t) virtual void t##0(); virtual void t##1(); virtual void t##2(); virtual void t##3();
#define V16(t) V4(t##a) V4(t##b) V4(t##c) V4(t##d)
struct Ref { void* Resolve(); };
struct Object {
    V16(a) V16(b) V16(c) V16(d) V4(e) V4(f)
    virtual void g();
    virtual Matrix* GetTransform(void*);
    char pad4[0x60-4];
    Ref ref;
};
struct Iterator {
    void* first;
    void* next;
    Iterator(int*);
    Object* Get();
    Iterator* Advance();
};
struct Timer {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual bool Check(float);
};
struct State {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void Set(int);
    int p4, p8, value;
};
struct Target { char pad0[0x460]; float value; int unused[2]; int kind; };

struct Actor {
    V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g) V4(h) V4(i)
    virtual void vf120();
    virtual void Move(const Vec3&);                             // +0x1e4
    virtual void Face(const Polar&);                            // +0x1e8
    virtual void vf123();
    V4(j) V4(k)
    virtual Flags Capabilities();                              // +0x210
    V4(l)
    virtual void vf137(); virtual void vf138();
    virtual float Radius();                                    // +0x22c
    V4(m) virtual void vf144(); virtual void vf145(); virtual void vf146();
    virtual Target* Lookup(bool);                              // +0x24c
    virtual void vf148(); virtual void vf149();
    virtual Target* GetTarget();                               // +0x258
    char pad4[0x30-8];
    double now;
    char pad38[0x180-0x38];
    Timer* timer;
    State* state;
    char pad188[0x1cc-0x188];
    bool enabled;
    char pad1cd[3];
    Slot* slot;
    int pad1d4;
    Body* body;
    char pad1dc[0x330-0x1dc];
    double lastAction;
    char pad338[0x3f8-0x338];
    bool requested;
    char pad3f9[0x460-0x3f9];
    float lastTurn;
    Vec3 turn;
    Body* GetBody() const { return body; }
    Slot* GetSlot();                                           // 0x5bdcd0
    bool Tick(unsigned);
    char Commit(int);
    bool Follow(const Vec3&, int, int);
    bool FUN_00775e80(Polar*);
};

// FUNCTION: 00775e80 ?FUN_00775e80@Actor@@QAE_NPAUPolar@@@Z
bool Actor::FUN_00775e80(Polar* out) {
    Body* b = body;
    if (!b || !enabled) return false;
    __declspec(align(16)) Vec3 pos(body->frame.position);
    pos.y -= body->height;
    Bounds bounds;
    Dispatch(pos, bounds, body->type);
    if (bounds.first == -1 ||
        (!GetSlot()->OutOfRange() && !GetMap()->CanMove(bounds, 0xff3, Capabilities())) ||
        (GetSlot()->IsModeThree() && GetSlot()->Get()->count <= 2 && !GetBody()->airborne)) {
        if (!enabled) return false;
        Target* other = Lookup(true);
        if (other && other->kind == 6) return false;
        if ((float)now > lastTurn + 2.f) {
            turn = Vec3(float(Rand_NextWord()%4 - 2), 0.3f, float(Rand_NextWord()%4 - 2));
            Move(turn);
            lastTurn = (float)now;
        } else {
            Move(turn);
            if ((float)now > lastTurn + 1.8)
                b->SetVector(turn.Unit()*5.f);
        }
        return false;
    }

    if (!b->airborne && b->flag1e5) {
        if (requested) {
            requested = false;
            GetBody()->request = 4;
        } else if (!timer->Check(4.f)) {
            Target* t = GetTarget();
            if (!t || t->value < 0.85f) GetBody()->request = 4;
        }
    }
    State* current = state;
    int mode = current->value;
    if (mode == 2 || b->transition) current->Set(3);
    int action;
    if (GetBody()->velocity.y < -12.f && !b->flag1e5 && b->Has(action = 11))
        Tick(11);
    else if (GetBody()->velocity.y < -12.f && !b->flag1e5 && !(now - lastAction < 1.0) &&
             !body->flag1e3 && !(body->speed < 2.f) && body->lock2 == 0) {
        Commit(4);
        requested = true;
    } else if (body->flag1e2 && timer->Check(2.5f)) {
        body->Pending(11);
        GetSlot()->Reset();
        return true;
    }

    if (!b->special) {
        Array steps;
        if (slot->HasTarget()) {
            Vec3 target = slot->DynamicPos();
            Vec3 snapshot = slot->Snapshot();
            Vec3 start(pos), end(target);
            Polar aim(pos, target);
            if (out) *out = aim;
            if (body->flag1e2 && fabsf(pos.x-target.x) < 1.f && fabsf(pos.z-target.z) < 1.f &&
                pos.y-target.y < 5.f) {
                body->Pending(11);
                GetSlot()->Advance();
                return true;
            }
            if (b->climbing && !slot->active && b->IsHorizontal()) {
                b->SetVector(Vec3(0.f, 0.3f, 0.f));
                return true;
            }
            if (b->climbing && b->IsHorizontal()) {
                Vec3 n(b->normal);
                if (pos.y < target.y) n = n * -1.f;
                Move(body->frame.LocalDirection(n));
                Face(aim);
                return true;
            }
            if (!b->climbing && GetMap()->Index(GetSlot()->Location()) == 0xff1 &&
                GetSlot()->distance < 6.f)
                Face(aim);
            if (slot->ReadFlags().Test(0) && !b->airborne) {
                float radius = Radius();
                if (GetMap()->Neighbor(pos, target, body->type, radius, 0)) return true;
            }
            if (slot->ReadFlags().Test(0) && b->flag17d && !b->airborne) slot->Advance();
            if (slot->ReadFlags().Test(0) && !b->airborne) {
                bool found = b->jumping;
                if (!found) {
                    Map* m = GetMap();
                    Parameters* p = m->Get(body->type);
                    found = m->Sweep(pos, target, body->type, p->sweep, p->height, Radius(), steps, start, end);
                }
                if (found && ((pos.ScaledHeight() - start.ScaledHeight()).LengthSq() < 1.f || b->jumping)) {
                    Vec3 flatStart = pos.Flat();
                    Vec3 flatEnd = end.Flat();
                    Vec3 velocity = body->velocity.Flat();
                    Angles pathAngle(flatEnd - flatStart);
                    Angles velocityAngle(velocity);
                    if (b->jumping || (AnglesWithinTolerance(float(pathAngle.yaw), float(velocityAngle.yaw), 0.39269909f) &&
                        (flatStart-flatEnd).LengthSq() < velocity.LengthSq()*2.f + 4.f)) {
                        b->SetVector((end-pos).Unit() * 6.f);
                        return true;
                    }
                }
            }
            if (slot->ReadFlags().Test(1) && !body->flag1e2 && !timer->Check(1.5f) && b->Has(11)) {
                Map* m = GetMap();
                int type = body->type;
                Parameters* p = m->Get(type);
                if (m->Collide(pos, target, type, p->collision, p->limits, steps) && !b->airborne) {
                    Vec3 velocity = body->velocity.Flat();
                    Vec3 direction = target.Flat() - pos.Flat();
                    Angles pathAngle(direction);
                    Angles velocityAngle(velocity);
                    if (body->jumping || (AnglesWithinTolerance(float(pathAngle.yaw), float(velocityAngle.yaw), 0.78539818f) &&
                        direction.LengthSq() < velocity.LengthSq()*15.f + 16.f)) {
                        Tick(11);
                        return true;
                    }
                }
            }
            if (slot->ReadFlags().Test(2) && !Capabilities().Test(2)) {
                slot->Reset();
                return false;
            }
            if (!slot->ReadFlags().Test(2) && Capabilities().Test(2) && body->speed >= 6.f && !body->flag1e8)
                slot->FindNearest(false);
            Pair range = GetMap()->Get(body->type)->range;
            range.hi += 1.f;
            if (slot->ReadFlags().Test(2) && b->Has(1) &&
                (TryStep(pos, target, body->type, range, start, end) ||
                 TryStep(pos, snapshot, body->type, range, start, end))) {
                if (!(now - lastAction < 1.0) && !body->flag1e3 && !body->flag1e5 && body->lock1 == 0) {
                    if ((start.ScaledHeight()-pos.ScaledHeight()).LengthSq() < 1.f) {
                        if (!b->airborne) {
                            float height = GetMap()->Get(body->type)->height;
                            if (end.y-start.y > height)
                                b->SetVector((target-pos).Unit()*5.f);
                            else if (pos.y-target.y > height*0.5f) state->Set(2);
                        }
                        if (Follow(end, 0, 1)) {
                            slot->Advance();
                            if (state->value == 2) state->Set(3);
                        }
                    } else {
                        Vec3 v = body->transform.LocalPosition(start);
                        v = v.Unit();
                        b->SetDirection(v);
                    }
                } else Move(ZeroVector());
            }
            if (!b->airborne) {
                Iterator it(&g_world->list);
                for (Object* o = it.Get(); o; o = it.Get()) {
                    it.Advance();
                    Vec3 center = o->GetTransform(o->ref.Resolve())->position;
                    if ((center-pos).LengthSq() < 9.f) {
                        Ray ray(pos, target);
                        Sphere sphere(center, 3.f);
                        float halfChord;
                        ray.IntersectSphere(sphere, halfChord);
                        if (halfChord > 0.f) {
                            b->SetVector((target-pos).Unit()*6.f);
                            return true;
                        }
                    }
                }
            }
        } else {
            if (!b->airborne) {
                Map* map = GetMap();
                Grid* row = map->Row(bounds.first, body->type);
                Block& block = map->data[row->blocks[bounds.last]];
                if (!(block.cells[bounds.index].mask & (1 << bounds.bit))) {
                    Move(Vec3(0.f, 0.f, 1.f));
                    return true;
                }
            }
        }
    } else {
        if (slot->HasTarget() && slot->ReadFlags().Test(1)) {
            Vec3 from(body->frame.position);
            Vec3 to = slot->DynamicPos();
            if ((to-from).LengthSq() < 16.f && from.y-to.y > 2.f) {
                Array steps;
                b->SetPath(steps, 0.1f);
            }
        }
    }
    return false;
}
