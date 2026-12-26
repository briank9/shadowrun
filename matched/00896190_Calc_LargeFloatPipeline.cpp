// STATUS: MATCH
// FILLER: two equal arms in Vec3::Unit give x one more use, which puts x and y in xmm3 and xmm4 (same form as 00871160, 0088d7f0, 00941ed0)
// FILLER: J_ and Tn (value chosen between two equal arms) set the operand and register order in ToLocal and after the raycast
// None of them emits code.
// DOES: [Combat] Aims one shot: casts a ray from the eye and one from the muzzle offset, applies the spread, finds what is hit (object, body part, hit kind), with aim assist retries once towards the closest point of the target's bounds, and writes the hit point in the target's local space into the result.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>

struct Vec3 {
    float x,y,z;
    Vec3() {}
    Vec3(float a,float b,float c): x(a),y(b),z(c) {}
    Vec3(const Vec3& v): x(v.x),y(v.y),z(v.z) {}
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
    void Subtract(const Vec3& a,const Vec3& b) { x=a.x-b.x; y=a.y-b.y; z=a.z-b.z; }
    Vec3 operator-(Vec3 v) const { return Vec3(x-v.x,y-v.y,z-v.z); }
    Vec3 operator+(Vec3 v) const { Vec3 r; r.x=x+v.x; r.y=y+v.y; r.z=z+v.z; return r; } void Add(const Vec3& a,const Vec3& b) { x=a.x+b.x; y=a.y+b.y; z=a.z+b.z; } void AddScaled(const Vec3& a,const Vec3& b,float s) { x=a.x+b.x*s; y=a.y+b.y*s; z=a.z+b.z*s; } __forceinline Vec3& operator*=(float s) { x*=s; y*=s; z*=s; return *this; } __forceinline float Sq() const { return x*x+y*y+z*z; } static __forceinline Vec3 AddS(const Vec3& a,const Vec3& b) { return Vec3(a.x+b.x,a.y+b.y,a.z+b.z); }
__forceinline float Dist(const Vec3& v) const { return (*this-v).Length(); }
__forceinline Vec3 NormV() const { Vec3 r(*this); r.Normalize(); return r; }
__forceinline float NormL() { float l=Length(); float inv=1.0f/l; x*=inv; y*=inv; z*=inv; return l; }
__forceinline Vec3& operator+=(const Vec3& v) { x+=v.x; y+=v.y; z+=v.z; return *this; }
__forceinline Vec3& operator-=(const Vec3& v) { x-=v.x; y-=v.y; z-=v.z; return *this; }
__forceinline float SubL(const Vec3& a,const Vec3& b) { Subtract(a,b); return Length(); }
__forceinline float Dot(const Vec3& v) const { return x*v.x+y*v.y+z*v.z; }
    Vec3 operator*(float s) const { Vec3 r; r.x=x*s; r.y=y*s; r.z=z*s; return r; }
    __forceinline float Length() const { return sqrtf(Dot(*this)); }
    const Vec3& Set(float a,float b,float c) { x=a; y=b; z=c; return *this; }
    __forceinline void Normalize() { float inv = 1.0f / Length(); x = x*inv; y = y*inv; z = z*inv; }
    __forceinline void Unit(const Vec3& v) { float inv = 1.0f / v.Length(); float nx; 
        if (inv > 0.0f) nx = v.x*inv; else nx = v.x*inv;   // FILLER: see the top
        x = nx; y = v.y*inv; z = v.z*inv; }
    __forceinline Vec3 Normalized() const { return *this * (1.0f / Length()); }
    float LengthSquared() const; // 0x4a9020
    __forceinline const float& G(int i) const { return (&x)[i]; }
    bool Near(const Vec3&, const Vec3&) const; // 0x4a8f40
};
struct Vec2 {
    float x,y;
    Vec2() {}
    Vec2(float a,float b): x(a),y(b) {}
    void Set(float a,float b) { x=a; y=b; } void Scale(const float& f) { x*=f; y*=f; }
};
struct Matrix {
    Vec3 x,y,z,pos;
    __forceinline float Project(const Vec3& v,const Vec3& a) const { return v.x*a.G(0)+v.y*a.G(1)+v.z*a.G(2)-a.G(0)*pos.x-a.G(1)*pos.y-a.G(2)*pos.z; }
    __forceinline void ToLocal(Vec3& out, const Vec3& v) const { out.x=J_(Project(v,x)); out.y=Project(v,y); out.z=Project(v,z); }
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
    char padc0[0x250-0xc0]; Matrix* bones; const Vec3& Position() const { return world.pos; } Vec3 PositionV() const { return world.pos; }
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
    __forceinline void SetHit(Entity* e);
};
__forceinline void Result::SetHit(Entity* e) { if (e) id=e->id; else id=0; }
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
// FUNCTION: 00896190
bool Query::Calc_LargeFloatPipeline(Result* out) {
    int id;
    Entity* secondary;
    Vec3 pos;
    Vec2 smin, smax;
    Settings* settingsPtr;
    Vec3 aim, point, delta;
    float d1;
    Vec3 center, p2, onRay;
    RangeData r2;
    ResolveTo<Settings>(settings, settingsPtr);
    Entity* actor = Resolve<Entity>(owner);
    if (!actor) return false;
    out->valid=true;
    out->fallback=false;
    out->flag2=false;
    out->flag4=false;
    out->adjusted=false;
    Vec3 origin;
    Site* site=actor->FindLink(this)->Get();
    Instance* model=actor->model.Get();
    if (site) {
        __declspec(align(16)) Matrix buffer;
        const Matrix& m=*site->Transform(&buffer);
        origin=m.pos;
        out->offset.Subtract(origin,model->world.pos);
    } else {
        actor->Position(origin);
        out->offset.Subtract(origin,model->world.pos);
    }

    id=(unsigned short)actor->id;
    Vec3 eye;
    actor->Position(eye);
    aim=actor->direction;
    bool retry=false;
    do {
        Vec3 from, dir;
        float d2;
        Vec3 p1;
        {
        Entity* primary=0;
        secondary=0;
        {
            Guard guard;
            Raycast(eye,aim,id,&point,&primary,2,g_maxDist,0,0);
            p1=point;
            d1=(p1-eye).Length();
            from=out->offset; from+=model->world.pos;
            dir.Subtract(p1,from); dir.Normalize();
            Raycast(from,dir,id,&point,&secondary,2,g_maxDist,0,0);
            p2=point;
            d2=(p2-from).Length();
        }
        if (actor->Active() && (secondary!=primary ||
            (!secondary && !primary && !p1.Near(p2,Vec3(.05f,.05f,.05f))) || d2<1.0f)) {
            dir=aim;
            { Vec3& f=from; f=eye; }
            out->offset.Subtract(from,model->Position());
            secondary=primary;
            out->fallback=true;
            if (d1<1.0f) out->close=true; else out->close=false;
        } else out->close=false;
        }
        Vec3 spread;
        spread=dir;
        float scale=actor->Scalar(key);
        smin.x=0; smin.y=0; smax.x=0; smax.y=0;
        GetSpread(smin,smax);
        smin.Scale(scale); smax.Scale(scale);
        ApplySpread(smin,smax,spread);
        out->part=0xff;
        Settings* cfg=settingsPtr;
        if (cfg->detailed) {
            if (secondary) out->id = secondary->id; else out->id=0;
            if (!cfg->assisted) {
                const float& f=factor;
                Vec2 a, b;
                a.x=cfg->x0*f*scale; a.y=cfg->y0*f*scale;
                b.x=cfg->x1*f*scale; b.y=cfg->y1*f*scale;
                ApplySpread(a,b,spread);
                dir=spread;
            }
            Entity* hit;
            {
                Entity* candidate=0;
                int hitKind;
                unsigned char hitPart;
                {
                    int kind=3;
                    unsigned char part;
                    {
                        Guard guard;
                        RangeData r1=Range();
                        Raycast(from,dir,id,&pos,&candidate,2,r1.Max(),&kind,&part);
                    }
                    hitKind=kind;
                    hitPart=part;
                }
                hit=Tn(candidate);
                out->point.x=pos.x; out->point.y=pos.G(1); out->point.z=pos.G(2);
                if (hit) out->id=hit->id; else out->id=0;
                out->kind=Tn(hitKind);
                out->part=hitPart;
            }
            cfg=settingsPtr;
            if (cfg->assisted && cfg->tolerance!=0.0f && actor->Active()) {
                Entity* target=actor->target.Get();
                if (!retry) {
                    if (!hit && target && target->type->IsA(g_bipedClass) && actor->assist) {
                        float radius;
                        Vec3 lo, hi;
                        void* data=target->data.Get();
                        Instance* object=target->model.Get();
                        object->flags |= 2;
                        object->Update(-1);
                        center=object->Position();
                        target->Bounds(data,lo,hi,radius);
                        Vec3 onTarget;
                        ClosestPointOnRay(eye,aim,center,hi,lo,radius,onTarget,onRay);
                        delta.Subtract(onRay,eye);
                        if (delta.LengthSquared()>g_epsilon) { aim.Unit(delta); }
                        retry=true;
                        continue;
                    }
                } else if (hit) {
                    out->adjusted=true;
                    out->fallback=true;
                }
            }
            if (hit) {
                if (hit->type->IsA(g_bipedClass) && out->part!=0xff) {
                    Instance* hm=hit->model.Get();
                    int index=hit->parts.Lookup()->indices[out->part];
                    hm->bones[index].ToLocal(out->point,pos);
                } else if (!hit->type->IsA(g_entityClass)) {
                    out->id=0;
                    out->part=0xff;
                } else if (!hit->CanAttach()) {
                    out->id=0;
                    out->part=0xff;
                } else {
                    hit->model.Get()->world.ToLocal(out->point,pos);
                }
            }
        } else {
            out->id=0;
            Guard guard;
            Init(); r2 = range;
            const float& r=r2.Max();
            Vec3* p=&out->point;
            Vec3 to;
            to.AddScaled(from,spread,r);
            Float4 start,end;
            Struct_CopyWithZeroTail(&start,&from);
            Struct_CopyWithZeroTail(&end,&to);
            RayCaster rc(2,id,start,end);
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
