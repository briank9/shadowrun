// STATUS: MATCH
// DOES: [AI] Steers an AI character along its current path, choosing between walking, climbing, jumping and avoiding obstacles.
// NOTE: no-code compiler hints used: unused const float& refs in LocalDirection (SSE operand order), memcpy of the sweep pointer in TrySweep (keeps it in memory), visible bodies for several small callees (LTCG-style).
#include <math.h>
#include <string.h>
#define NI __declspec(noinline)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& p) : x(p.x), y(p.y), z(p.z) {}
    Vec3& operator=(const Vec3& p) { x = p.x; y = p.y; z = p.z; return *this; }
    __forceinline Vec3 operator-(const Vec3& p) const { return Vec3(x-p.x, y-p.y, z-p.z); }
    __forceinline Vec3 operator*(float k) const { return Vec3(x*k, y*k, z*k); }
    float X() const { return x; }
    float Y() const { return y; }
    float Z() const { return z; }
    __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; }
    float LengthSq() const;                                      // 0x4a9020
    __forceinline Vec3 UA() const { float inv = 1.f / sqrtf(y*y + x*x + z*z); return Vec3(inv*x, y*inv, inv*z); }
    __forceinline Vec3 UB() const { float inv = 1.f / sqrtf(y*y + x*x + z*z); return *this * inv; }
    __forceinline Vec3 UC() const { float inv = 1.f / sqrtf(x*x + y*y + z*z); Vec3 r(*this); r.x = inv*x; r.y = inv*y; r.z = inv*z; return r; }
    __forceinline Vec3 UD() const { float inv = 1.f / sqrtf(x*x + y*y + z*z); Vec3 r; r.x = x*inv; r.y = y*inv; r.z = z*inv; return r; }
    __forceinline void UE() { float len = sqrtf(x*x + y*y + z*z); float inv = 1.f / len; Set(inv*x, y*inv, inv*z); }
    __forceinline Vec3 Unit() const {
        float inv = 1.f / sqrtf(y*y + x*x + z*z);
        return Vec3(inv*x, inv*y, inv*z);
    }
    __forceinline Vec3 Minus(const Vec3& p) const { Vec3 v(*this); v.x -= p.x; v.y -= p.y; v.z -= p.z; return v; }
    __forceinline Vec3 Flat() const { Vec3 v(*this); v.y = 0.f; return v; }
    __forceinline Vec3 ScaledHeight() const { return Vec3(x, y / 10.f, z); }

};
struct Matrix {
    const Vec3& Pos() const { return position; }
    Vec3 a, b, c, position;
    __forceinline float Local(const Vec3& p, const Vec3& axis) const { const Vec3& t = position; float r = axis.x*p.x + p.y*axis.y + p.z*axis.z - axis.x*position.x - position.y*axis.y - t.z*axis.z; return r; }
    __forceinline Vec3 LocalPosition(const Vec3& p) const { Vec3 v; v.x = Local(p, a); v.y = Local(p, b); v.z = Local(p, c); return v; }
    __forceinline Vec3 LocalDirection(const Vec3& p) const { const float& d0 = p.x; const float& d1 = p.x; const float& d2 = p.x; const float& d3 = p.x; const float& d4 = p.x; const float& d5 = p.x; Vec3 v; float& vx = v.x; vx = p.y*a.y + p.x*a.x + p.z*a.z; v.y = b.y*p.y + p.x*b.x + b.z*p.z; v.z = p.y*c.y + c.x*p.x + p.z*c.z; return v; }
};
extern const float g_zero, g_epsilon, g_halfPi;
__forceinline bool Near(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_epsilon;
}
struct Angles {
    float pitch, yaw, distance;
    float Yaw() const { return yaw; }
    Angles() {}
    Angles& FromVector(const Vec3& v);                                      // 0x598270
};
struct Polar {
    float pitch, yaw, distance;
    NI Polar(const Vec3& a, const Vec3& b) { Vec3 t = b; Vec3 d = t - a; ((Angles*)this)->FromVector(d); distance = (float)sqrt((double)(float)((double)d.y*d.y+(double)d.x*d.x+(double)d.z*d.z)); }
    Polar& operator=(const Polar& p) {
        pitch = p.pitch; yaw = p.yaw; distance = p.distance;
        return *this;
    }
};
struct __declspec(align(16)) Sphere {
    Vec3 center;
    float radius;
    Sphere(const Vec3& p, float r) : center(p), radius(r) {}
};
struct Ray {
    Vec3 direction;
    float length;
    Vec3 origin;
    Ray(const Vec3&, const Vec3&);                              // 0x770660
    float Dot(const Vec3& v) const { return direction.y*v.y + direction.x*v.x + direction.z*v.z; }
    float IntersectSphere(const Sphere&, float&) const;          // 0x770760
};
bool AnglesWithinTolerance(const float&, const float&, float);
static __forceinline float WrapAngle(float a)
{
    a = fmodf(a, 6.2831855f);
    if (a > 3.1415927f) a = (float)(a - (double)6.2831855f);
    else if (a <= -3.1415927f) a = (float)(a + (double)6.2831855f);
    return a;
}
const Vec3& ZeroVector();
int Rand_NextWord();
struct Array4dc090 {
    Vec3* data;
    int capacity;
    Array4dc090() : data(0), capacity(0) {}
    ~Array4dc090() throw();                                           // 0x4dc090
};
struct Pair {  float lo, hi; };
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
    void SetPath(const Array4dc090&, const float&);
    __forceinline bool Can1() const { if (!(!flag1e3 && !flag1e5)) return false; return lock1 == 0; }
    __forceinline bool Can2() const { if (flag1e3) return false; const float v = speed; if (v < 2.f) return false; return lock2 == 0; }
    __forceinline bool IsHorizontal() const {
        return fabsf(normal.x) > normal.y || fabsf(normal.z) > normal.y;
    }
};
void Dispatch(const Vec3&, Bounds&, int);
struct Parameters {
    const Pair& Gcollision() const { const Pair* const& q = &collision; return *q; }
    const Pair& Glimits() const { const Pair* const& q = &limits; return *q; }
    const Pair& Grange() const { const Pair* const& q = &range; return *q; }
    const Pair& Gsweep() const { const Pair* const& q = &sweep; return *q; }
    const float& Gheight() const { const float* const& q = &height; return *q; }
    char pad[0x38];
    Pair sweep;
    float height;
    Pair collision;
    Pair limits;
    Pair range;
    char pad5c[0x9c-0x5c];
};
struct U4 { const Pair* s; U4(const U4& o) : s(o.s) {} U4(const Pair* p) : s(p) {} U4& operator=(const U4& o) { s = o.s; return *this; } };
struct Cell { short pad; unsigned short mask; char rest[0x34]; };
struct Block { Cell cells[16]; int extra; };
struct Grid { char pad[0x20]; short* blocks; };
struct Agent;
struct GridCell {
    bool Hits(Bounds*, Bounds*, float, int);
    bool SweepB(Bounds*, Bounds*, const Pair&, const float&, float, Array4dc090&, Vec3&, Vec3&);
    bool Contact(Bounds*, Bounds*, const Pair&, const Pair&, Array4dc090&);
    bool StepB(Bounds*, Bounds*, const Pair&, const float&, Vec3&, Vec3&);
    char pad[0x40];
};
struct GridEntry { GridCell* cells; int count; };
struct Map {
    char pad[0x18];
    Block* data;
    char pad1c[0x30-0x1c];
    GridEntry table[2];
    Parameters* Get(int type);                                  // 0x5be950
    Grid* Row(int, int);                                        // 0x595210
    __forceinline const Block& GetBlock(int i) const { const Block* p = data + i; return *p; }
    bool CanMove(const Bounds&, int, const Flags&);
    int Index(const Bounds&);
    bool Neighbor(const Vec3&, const Vec3&, int, const float&, int);
    bool Sweep(const Vec3&, const Vec3&, int, const Pair&, const float&, float,
               Array4dc090&, Vec3&, Vec3&);
    bool Collide(const Vec3&, const Vec3&, int, const Pair&, const Pair&, Array4dc090&);
    bool Step(const Vec3&, const Vec3&, int, const Pair&, const float&, Vec3&, Vec3&);
};
struct MapRef { Map* p; };
struct World {
    char pad[0x1bc];
    int list;
    char pad1c0[0x200];
    MapRef* map;
};
extern World* g_world;
extern Bounds g_defaultBounds;
int Hull_Find(const Vec3&, int);
void QueryCell(Grid*, const Vec3&, Bounds&, int);
void SetBounds(Bounds&, const Vec3&, int, int, int, int, int);
void Assign(Bounds&, const Bounds&);
__forceinline Map* GetMap() { Map* const& q = g_world->map->p; return q; }
__forceinline Parameters* GetParameters(int type) { return GetMap()->Get(type); }
__forceinline bool TryStep(const Vec3& from, const Vec3& target, int type, const Pair& range,
                           Vec3& start, Vec3& end) {
    Map* m = GetMap();
    const float& height = m->Get(type)->Gheight();
    return m->Step(from, target, type, range, height, start, end);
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
    __forceinline const Vec3& Position() { return GetTransform(ref.Resolve())->position; }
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
    __forceinline bool TrySweep(const Vec3& from, const Vec3& target, Array4dc090& steps, Vec3& start, Vec3& end) {
Map* m = GetMap(); Parameters* p = m->Get(body->type); const float& height = p->Gheight(); const Pair* s0 = &p->sweep; const Pair* s; memcpy(&s, &s0, 4); return m->Sweep(from, target, body->type, *s, height, Radius(), steps, start, end);
    }
    bool FUN_00775e80(Polar*);
};

NI inline float Vec3::LengthSq() const { return (x * x + y * y) + z * z; }
NI inline Angles& Angles::FromVector(const Vec3& v) {
    float zero = g_zero;
    float horizontalSq = v.x * v.x + v.z * v.z;
    distance = sqrtf(v.y * v.y + horizontalSq);
    if (Near(distance, zero)) { yaw = zero; pitch = zero; return *this; }
    float horizontal = sqrtf(horizontalSq);
    if (Near(horizontal, zero)) { yaw = zero; pitch = v.y > zero ? -g_halfPi : g_halfPi; return *this; }
    yaw = zero; pitch = zero;
    if (!Near(v.x, zero) || !Near(v.z, zero)) yaw = atan2f(v.x, v.z);
    if (!Near(v.y, zero) || !Near(horizontal, zero)) pitch = -atan2f(v.y, horizontal);
    return *this;
}

NI inline Ray::Ray(const Vec3& a, const Vec3& b) {
  origin = a; Vec3 d = b - a; length = sqrtf(d.y*d.y + d.x*d.x + d.z*d.z); float inv = 1.f / length;
  direction.x = d.x*inv; direction.y = d.y*inv; direction.z = d.z*inv; }
NI inline Parameters* Map::Get(int state) { int i; if (state == 1 || state == 4 || state == 3) i = 1; else i = 0; return (Parameters*)((char*)this + 0x40 - 0x40 + 0x40 + i * 0x5c) ; }
NI inline bool Map::Neighbor(const Vec3& ev1, const Vec3& ev2, int type, const float& r, int p5) {
    Bounds a; Dispatch((Vec3&)ev1, a, type); Bounds b; Dispatch((Vec3&)ev2, b, type);
    if (a.first == -1 || b.first == -1) return false;
    GridCell* cell = &table[a.count].cells[a.first];
    return cell->Hits(&a, &b, r, p5); }
NI inline bool Map::Sweep(const Vec3& ev1, const Vec3& ev2, int type, const Pair& p, const float& h, float r, Array4dc090& s, Vec3& u, Vec3& v) {
    Bounds a; Dispatch((Vec3&)ev1, a, type); Bounds b; Dispatch((Vec3&)ev2, b, type);
    if (a.first == -1 || b.first == -1) return false;
    GridCell* cell = &table[a.count].cells[a.first];
    return cell->SweepB(&a, &b, p, h, r, s, u, v); }
NI inline void Body::SetVector(const Vec3& v) { *(float*)(pad181+0x1b4-0x181) = v.x; *(float*)(pad181+0x1b8-0x181) = v.y; *(float*)(pad181+0x1bc-0x181) = v.z; *(volatile char*)(pad181+0x197-0x181) = 1; }
NI inline void Dispatch(const Vec3& pos, Bounds& out, int type) {
    MapRef* r = g_world->map;
    if (r && (r->p ? r->p->pad[0x14 + (type == 1 || type == 4 || type == 3)] : 0)) {
        int idx = Hull_Find(pos, type);
        if (idx == -1) { SetBounds(out, pos, type, idx, idx, 0, 0); return; }
        QueryCell(g_world->map->p->Row(idx, type), pos, out, 1); return; }
    Assign(out, g_defaultBounds); }

// FUNCTION: 00775e80 ?FUN_00775e80@Actor@@QAE_NPAUPolar@@@Z
bool Actor::FUN_00775e80(Polar* out) {
    Body* b = body;
    if (!b || !enabled) return false;
    Vec3 pos(body->frame.position);
    pos.y -= body->height;
    Bounds bounds;
    Dispatch(pos, bounds, body->type);
    if (bounds.first == -1 ||
        (!GetSlot()->OutOfRange() && !GetMap()->CanMove(bounds, 0xff3, Capabilities())) ||
        (GetSlot()->IsModeThree() && GetSlot()->Get()->count <= 2 && !GetBody()->airborne)) {
        if (!enabled) return false;
        Target* other = Lookup(true);
        if (other && other->kind == 6) return false;
        if (lastTurn + 2.f < (float)now) {
            int rz = Rand_NextWord()%4; int rx = Rand_NextWord()%4; turn = Vec3(float(rx - 2), 0.3f, float(rz - 2));
            Move(turn);
            lastTurn = (float)now;
        } else {
            Move(turn);
            if (lastTurn + 1.8 < (float)now)
                { Vec3 tv = turn; b->SetVector(tv.UA()*5.f); }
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
    if (GetBody()->velocity.y < -12.f && !b->flag1e5 && b->Has(11))
        Tick(11);
    else if (GetBody()->velocity.y < -12.f && !b->flag1e5 && !(now - lastAction < 1.0) &&
             body->Can2()) {
        Commit(4);
        requested = true;
    } else if (body->flag1e2 && timer->Check(2.5f)) {
        body->Pending(11);
        GetSlot()->Reset();
        return true;
    }

    if (!b->special) {
        Array4dc090 steps;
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
                { const Matrix& f = body->frame; Move(f.LocalDirection(n)); }
                Face(aim);
                return true;
            }
            if (!b->climbing && GetMap()->Index(GetSlot()->Location()) == 0xff1 &&
                GetSlot()->distance < 6.f)
                Face(aim);
            if (slot->ReadFlags().Test(0) && !b->airborne) {
                if (GetMap()->Neighbor(pos, target, body->type, Radius(), 0)) return true;
            }
            if (slot->ReadFlags().Test(0) && b->flag17d && !b->airborne) slot->Advance();
            if (slot->ReadFlags().Test(0) && !b->airborne) {
                bool found = b->jumping || TrySweep(pos, target, steps, start, end);
                if (found) {
                  /*A*/Vec3 flatStart = pos.Flat();Vec3 sp = pos.ScaledHeight(); Vec3 ss = start.ScaledHeight(); 
                  if ((sp - ss).LengthSq() < 1.f || b->jumping) {
Vec3 velocity = body->velocity.Flat(); Vec3 flatEnd = end.Flat(); Angles pathAngle; pathAngle.FromVector(flatEnd - flatStart); Angles velocityAngle; velocityAngle.FromVector(velocity);
                    if (b->jumping || (AnglesWithinTolerance(pathAngle.Yaw(), velocityAngle.Yaw(), 0.39269909f) &&
                        (flatStart-flatEnd).LengthSq() < velocity.LengthSq()*2.f + 4.f)) {
                        b->SetVector((end-pos).UB() * 6.f);
                        return true;
                    }
                  }
                }
            }
            if (slot->ReadFlags().Test(1) && !body->flag1e2 && !timer->Check(1.5f) && b->Has(11)) {
                int type = body->type;
                Map* m = GetMap();
                Parameters* p = m->Get(type);
                if (m->Collide(pos, target, type, p->Gcollision(), p->Glimits(), steps) && !b->airborne) {
                    Vec3 velocity = body->velocity.Flat();
                    Vec3 direction = target.Flat() - pos.Flat();
                    Angles pathAngle; pathAngle.FromVector(direction);
                    Angles velocityAngle; velocityAngle.FromVector(velocity);
                    if (body->jumping || (AnglesWithinTolerance(pathAngle.Yaw(), velocityAngle.Yaw(), 0.78539818f) &&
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
            Pair range = GetParameters(body->type)->Grange();
            range.hi += 1.f;
            if (slot->ReadFlags().Test(2) && b->Has(1) &&
                (TryStep(pos, target, body->type, range, start, end) ||
                 TryStep(pos, snapshot, body->type, range, start, end))) {
                if (!(now - lastAction < 1.0) && body->Can1()) {
                    if ((start.ScaledHeight()-pos.ScaledHeight()).LengthSq() < 1.f) {
                        if (!b->airborne) {
                            float height = GetMap()->Get(body->type)->height;
                            if (end.y-start.y > height)
                                b->SetVector((target-pos).UC()*5.f);
                            else { float half = height*0.5f; if (pos.y-target.y > half) state->Set(2); }
                        }
                        if (Follow(end, 0, 1)) {
                            slot->Advance();
                            if (state->value == 2) state->Set(3);
                        }
                    } else {
                        Vec3 v(body->transform.LocalPosition(start));
                        v.UE();
                        b->SetDirection(v);
                    }
                } else Move(ZeroVector());
            }
            if (!b->airborne) {
                Iterator it(&g_world->list);
                for (Object* o = it.Get(); o; o = it.Get()) {
                    it.Advance();
                    Vec3 center = o->GetTransform(o->ref.Resolve())->Pos();
                    if ((center-pos).LengthSq() < 9.f) {
                        Ray ray(pos, target);
                        Sphere sphere(center, 3.f);
                        float halfChord;
                        ray.IntersectSphere(sphere, halfChord);
                        if (halfChord > 0.f) {
                            b->SetVector((target-pos).UD()*6.f);
                            return true;
                        }
                    }
                }
            }
            return false;
        } else {
            if (!b->airborne) {
                Map* map = GetMap();
                Grid* row = map->Row(bounds.first, body->type);
                const int& ci = bounds.index; const Block& block = map->GetBlock(row->blocks[bounds.last]);
                if (!(block.cells[ci].mask & (1 << bounds.bit))) {
                    Move(Vec3(0.f, 0.f, 1.f));
                    return true;
                }
            }
            return false;
        }
    } else {
        if (slot->HasTarget() && slot->ReadFlags().Test(1)) {
            Vec3 from(body->frame.position);
            Vec3 to = slot->DynamicPos();
            if (to.Minus(from).LengthSq() < 16.f && from.y-to.y > 2.f) {
                Array4dc090 steps;
                b->SetPath(steps, 0.1f);
            }
        }
    }
    return false;
}
