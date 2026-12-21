// STATUS: 91.8% frame matched via one Frame struct in original slot order; left: SSE2 xmm roles/scheduling in from+dir block, fallback copy, aim normalize, world ToLocal y/z.
__forceinline float Pad(float a) { float q = a; return q; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>

struct Vec3 {
    float x,y,z;
    Vec3() {}
    Vec3(float a,float b,float c): x(a),y(b),z(c) {}
    Vec3(const Vec3& v): x(v.x),y(v.y),z(v.z) {}
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
    void Subtract(const Vec3& a,const Vec3& b) { x=a.x-b.x; y=a.y-b.y; z=a.z-b.z; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x-v.x,y-v.y,z-v.z); }
    Vec3 operator+(Vec3 v) const { Vec3 r; r.x=x+v.x; r.y=y+v.y; r.z=z+v.z; return r; }
    Vec3 operator*(float s) const { Vec3 r; r.x=x*s; r.y=y*s; r.z=z*s; return r; }
    __forceinline float Length() const { return sqrtf(x*x+y*y+z*z); }
    const Vec3& Set(float a,float b,float c) { x=a; y=b; z=c; return *this; }
    __forceinline void Normalize() { float inv = 1.0f / Length(); x = x*inv; y = y*inv; z = z*inv; }
    __forceinline Vec3 Normalized() const { return *this * (1.0f / Length()); }
    float LengthSquared() const; // 0x4a9020
    bool Near(const Vec3&, const Vec3&) const; // 0x4a8f40
};
struct Vec2 {
    float x,y;
    Vec2() {}
    Vec2(float a,float b): x(a),y(b) {}
    void Scale(float f) { x*=f; y*=f; }
};
struct Matrix {
    Vec3 x,y,z,pos;
    __forceinline float Project(const Vec3& v,const Vec3& a) const {
        return v.x*a.x+v.y*a.y+v.z*a.z-pos.x*a.x-pos.y*a.y-pos.z*a.z;
    }
    __forceinline void ToLocal(Vec3& out, const Vec3& v) const {
        out.x=J_(Project(v,x)); out.y=Project(v,y); out.z=Project(v,z);
    }
};
struct __declspec(align(16)) Float4 { float values[4]; };
void Struct_CopyWithZeroTail(Float4*,const Vec3*); // 0x609fd0
struct __declspec(align(16)) RayCaster {
    int data[0xd0/4];
    RayCaster(int,int,const Float4&,const Float4&); // 0x60ba20
    ~RayCaster(); // 0x60bae0
    void GetPoint(Vec3*); // 0x60bbb0
};
struct Lock { void Enter(); void Leave(); };
struct World {
    char pad[0x130]; Lock lock;
    bool CastRay(RayCaster*); // 0x60e6d0
};
extern World* g_world;
struct Guard {
    Guard() { g_world->lock.Enter(); }
    ~Guard() { g_world->lock.Leave(); }
};
struct ClassInfo { bool IsA(void*); };
extern void *g_bipedClass, *g_entityClass;
struct Entity;
struct Instance {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void Update(int);
    char pad4[0x84-4]; unsigned flags;
    char pad88[8]; Matrix world;
    char padc0[0x250-0xc0]; Matrix* bones;
};
struct Site { Matrix* Transform(Matrix*); };
struct Link { Site* Get(); };
struct Ref { Instance* Get(); };
struct DataRef { void* Get(); };
struct Parts { char pad[0x34]; int* indices; };
struct PartTable { Parts* Lookup(); };
struct EntityRef { Entity* Get(); };
struct Entity {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual bool CanAttach();
    unsigned id;
    ClassInfo* type;
    char padc[0x1c-0xc]; DataRef data;
    char pad1d[0x60-0x1d]; Ref model;
    char pad61[0xa0-0x61]; PartTable parts;
    char pada1[0xbd0-0xa1]; Vec3 direction;
    bool assist;
    char padbdd[0xbec-0xbdd]; EntityRef target;
    Link* FindLink(void*); // 0x93f190
    void Position(Vec3&); // 0x7ab420
    bool Active(); // 0x7ade20
    float Scalar(int); // 0x940b80
    void Bounds(void*,Vec3&,Vec3&,float&); // 0x7aec50
};
struct Settings {
    char pad[0x344]; bool assisted;
    char pad345[8]; bool detailed;
    char pad34e[0x394-0x34e]; float tolerance;
    char pad398[0x3cc-0x398]; float x0,y0,x1,y1;
};
struct Pair { unsigned a,b; };
extern Pair g_default;
struct Result {
    bool valid, fallback, flag2, flag3, flag4;
    unsigned char part;
    bool close, adjusted;
    int pad8;
    unsigned id;
    int kind;
    Vec3 point, offset;
    int pad2c;
    Pair data;
};
struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> __forceinline T* Resolve(const unsigned& h) {
    volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
    void* obj = p->obj;
    unsigned tag = p->tag;
    volatile HandleEntry entry;
    entry.obj = obj;
    unsigned value = h;
    entry.tag = tag;
    unsigned __int64 a = entry.tag, b = value;
    if (a == b) return (T*)((HandleEntry&)entry).obj;
    return 0;
}
template<class T> __forceinline void ResolveTo(const unsigned& h, T*& dst) {
    volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
    void* obj = p->obj;
    unsigned tag = p->tag;
    volatile HandleEntry entry;
    entry.obj = obj;
    unsigned value = h;
    entry.tag = tag;
    unsigned __int64 a = entry.tag, b = value;
    if (a == b) { dst = (T*)((HandleEntry&)entry).obj; return; }
    dst = 0;
}
extern const float g_maxDist, g_epsilon;
void ClosestPointOnRay(const Vec3&,const Vec3&,const Vec3&,const Vec3&,const Vec3&,float,Vec3&,Vec3&); // 0x8f23a0

struct Query {
    char pad0[0x1c]; unsigned settings;
    char pad20[0x39c-0x20]; float factor; int key;
    char pad3a4[0x44c-0x3a4]; unsigned owner;
    char pad450[0x4ac-0x450]; Vec3 offset;
    char pad4b8[0x508-0x4b8];
    struct RangeData {
        union Value { unsigned u; float f; } lo,hi;
        const float& Max() const {
            const float& a=lo.f;
            const float& b=hi.f;
            return a<b?b:a;
        }
    } range;
    void Init(); // 0x8952f0
    __forceinline RangeData Range() { Init(); return range; }
    bool Raycast(const Vec3&, const Vec3&, int, Vec3*, Entity**, int, float, int*, unsigned char*); // 0x890e90
    void GetSpread(Vec2&, Vec2&); // 0x88d320
    void ApplySpread(const Vec2&,const Vec2&,Vec3&); // 0x889d20
    bool Calc_LargeFloatPipeline(Result*);
};

template<class T> inline T Tn(T x){ return x ? x : x; }
struct Frame {
    int unk268;
    union { Site* site; Entity* target; int kind; };
    union { Entity* primary; float scale; };
    int id;
    Entity* secondary;
    union { Entity* candidate; void* data; };
    Vec3 from, dir, pos;
    Vec2 smin, smax;
    Settings* settingsPtr;
    Vec3 eye;
    Instance* model;
    Vec3 spread, aim;
    Query::RangeData r1, r2;
    Vec3 point, delta, origin;
    float d1, radius, d2;
    Vec2 a, b;
    Vec3 p1, center, p2, onRay, eps, to, lo, hi;
};
// FUNCTION: 00896190
bool Query::Calc_LargeFloatPipeline(Result* out) {
    Frame L; { float q = Pad(Pad(Pad(Pad(out->point.x * factor)))); }
    ResolveTo<Settings>(settings, L.settingsPtr);
    Entity* actor = Resolve<Entity>(owner);
    if (!actor) return false;
    out->valid=true;
    out->fallback=false;
    out->flag2=false;
    out->flag4=false;
    out->adjusted=false;

    L.site=actor->FindLink(this)->Get();
    Instance* model=actor->model.Get(); L.model=model;
    if (L.site) {
        __declspec(align(16)) Matrix buffer;
        const Matrix& m=*L.site->Transform(&buffer);
        L.origin.x=m.pos.x; L.origin.y=m.pos.y; L.origin.z=m.pos.z;
        out->offset.Subtract(L.origin,model->world.pos);
    } else {
        actor->Position(L.origin);
        out->offset.Subtract(L.origin,model->world.pos);
    }

    L.id=(unsigned short)actor->id;
    actor->Position(L.eye);
    L.aim=actor->direction;
    bool retry=false;
    do {
        L.primary=0;
        L.secondary=0;
        {
            Guard guard;
            Raycast(L.eye,L.aim,L.id,&L.point,&L.primary,2,g_maxDist,0,0);
            L.p1=L.point;
            L.d1=(L.p1-L.eye).Length();
            L.from=model->world.pos+out->offset;
            L.dir=L.p1-L.from; L.dir.Normalize();
            Raycast(L.from,L.dir,L.id,&L.point,&L.secondary,2,g_maxDist,0,0);
            L.p2=L.point;
            L.d2=(L.p2-L.from).Length();
        }
        if (actor->Active() && (L.secondary!=L.primary ||
            (!L.secondary && !L.primary && !L.p1.Near(L.p2,L.eps.Set(.05f,.05f,.05f))) || L.d2<1.0f)) {
            L.dir.x=L.aim.x; L.dir.y=L.aim.y; L.dir.z=L.aim.z;
            { Vec3& f=L.from; f=L.eye; }
            out->offset.Subtract(L.from,model->world.pos);
            L.secondary=L.primary;
            out->fallback=true;
            if (L.d1<1.0f) out->close=true; else out->close=false;
        } else out->close=false;

        L.spread=L.dir;
        L.scale=actor->Scalar(key);
        L.smin.x=0; L.smin.y=0; L.smax.x=0; L.smax.y=0;
        Vec2& min=L.smin; Vec2& max=L.smax;
        GetSpread(min,max);
        min.Scale(L.scale); max.Scale(L.scale);
        ApplySpread(min,max,L.spread);
        out->part=0xff;
        Settings* cfg=L.settingsPtr;
        if (cfg->detailed) {
            if (L.secondary) out->id = L.secondary->id; else out->id=0;
            if (!cfg->assisted) {
                float f=factor;
                L.a.x=cfg->x0*f*L.scale; L.a.y=cfg->y0*f*L.scale;
                L.b.x=cfg->x1*f*L.scale; L.b.y=cfg->y1*f*L.scale;
                ApplySpread(L.a,L.b,L.spread);
                L.dir=L.spread;
            }
            L.candidate=0;
            L.kind=3;
            unsigned char part;
            {
                Guard guard;
                Init(); L.r1 = range;
                Raycast(L.from,L.dir,L.id,&L.pos,&L.candidate,2,L.r1.Max(),&L.kind,&part);
            }
            Entity* hit=Tn(L.candidate);
            out->point=L.pos;
            if (hit) out->id=hit->id; else out->id=0;
            out->kind=Tn(L.kind);
            { unsigned char& q2=out->part; q2=part; }
            cfg=L.settingsPtr;
            if (cfg->assisted && cfg->tolerance!=0.0f && actor->Active()) {
                L.target=actor->target.Get();
                if (!retry) {
                    if (hit) goto attach;
                    if (!L.target || !L.target->type->IsA(g_bipedClass) || !actor->assist) break;
                    {
                        Entity* tg=*(Entity* volatile*)&L.target;
                        L.data=tg->data.Get();
                        Instance* object=tg->model.Get();
                        object->flags |= 2;
                        object->Update(-1);
                        L.center=object->world.pos;
                        L.target->Bounds(L.data,L.lo,L.hi,L.radius);
                        Vec3 onTarget;
                        ClosestPointOnRay(L.eye,L.aim,L.center,L.hi,L.lo,L.radius,onTarget,L.onRay);
                        L.delta.Subtract(L.onRay,L.eye);
                        if (L.delta.LengthSquared()>g_epsilon) { L.aim=L.delta; L.aim.Normalize(); }
                        model=L.model;
                        retry=true;
                        continue;
                    }
                } else {
                    if (!hit) break;
                    out->adjusted=true;
                    out->fallback=true;
                }
            }
            if (hit) {
            attach:
                if (hit->type->IsA(g_bipedClass) && out->part!=0xff) {
                    L.model=hit->model.Get();
                    int index=hit->parts.Lookup()->indices[out->part];
                    L.model->bones[index].ToLocal(out->point,L.pos);
                } else if (!hit->type->IsA(g_entityClass)) {
                    out->id=0;
                    out->part=0xff;
                } else if (!hit->CanAttach()) {
                    out->id=0;
                    out->part=0xff;
                } else {
                    hit->model.Get()->world.ToLocal(out->point,L.pos);
                }
            }
        } else {
            out->id=0;
            Guard guard;
            Init(); L.r2 = range;
            float r=L.r2.Max();
            L.to.x=L.from.x+L.spread.x*r; L.to.y=L.from.y+L.spread.y*r; L.to.z=L.from.z+L.spread.z*r;
            Float4 start,end;
            Vec3* p=&out->point;
            Struct_CopyWithZeroTail(&start,&L.from);
            Struct_CopyWithZeroTail(&end,&L.to);
            RayCaster rc(2,L.id,start,end);
            g_world->CastRay(&rc);
            if (p) rc.GetPoint(p);
        }
        break;
    } while (true);
    offset=out->offset;
    out->data.a=g_default.a;
    out->data.b=g_default.b;
    return true;
}
