// STATUS: 22.5% 4715 vs 4710 bytes. Stack slot assignments and SSE2 vector scheduling shift raycast and transform blocks.
#include <math.h>

struct Vec3 {
    float x,y,z;
    Vec3() {}
    Vec3(float a,float b,float c): x(a),y(b),z(c) {}
    Vec3(const Vec3& v): x(v.x),y(v.y),z(v.z) {}
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
    void Subtract(const Vec3& a,const Vec3& b) { x=a.x-b.x; y=a.y-b.y; z=a.z-b.z; }
    Vec3 operator-(const Vec3& v) const { Vec3 r; r.Subtract(*this,v); return r; }
    Vec3 operator+(const Vec3& v) const { Vec3 r; r.x=x+v.x; r.y=y+v.y; r.z=z+v.z; return r; }
    Vec3 operator*(float s) const { Vec3 r; r.x=x*s; r.y=y*s; r.z=z*s; return r; }
    __forceinline float Length() const { return sqrtf(x*x+y*y+z*z); }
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
        out.x=Project(v,x); out.y=Project(v,y); out.z=Project(v,z);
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

// FUNCTION: 00896190
bool Query::Calc_LargeFloatPipeline(Result* out) {
    Settings* settingsPtr = Resolve<Settings>(settings);
    Entity* actor = Resolve<Entity>(owner);
    if (!actor) return false;
    out->valid=true;
    out->fallback=false;
    out->flag2=false;
    out->flag4=false;
    out->adjusted=false;

    Site* site=actor->FindLink(this)->Get();
    Instance* model=actor->model.Get();
    Vec3 origin;
    if (site) {
        __declspec(align(16)) Matrix buffer;
        const Matrix& m=*site->Transform(&buffer);
        origin.x=m.pos.x; origin.y=m.pos.y; origin.z=m.pos.z;
        out->offset.Subtract(origin,model->world.pos);
    } else {
        actor->Position(origin);
        out->offset.Subtract(origin,model->world.pos);
    }

    int id=(unsigned short)actor->id;
    Vec3 eye,from,dir; actor->Position(eye);
    Vec3 aim=actor->direction;
    bool retry=false;
    do {
        // Compare the two origin points before applying the direction offsets.
        Entity* primary=0;
        Entity* secondary=0;
        Vec3 point,p1,p2;
        float d1,d2;
        {
            Guard guard;
            Raycast(eye,aim,id,&point,&primary,2,g_maxDist,0,0);
            p1=point;
            d1=(p1-eye).Length();
            from=model->world.pos+out->offset;
            dir=(p1-from).Normalized();
            Raycast(from,dir,id,&point,&secondary,2,g_maxDist,0,0);
            p2=point;
            d2=(p2-from).Length();
        }
        if (actor->Active() && (secondary!=primary ||
            (!secondary && !primary && !p1.Near(p2,Vec3(.05f,.05f,.05f))) || d2<1.0f)) {
            dir=aim;
            from=eye;
            out->offset.Subtract(from,model->world.pos);
            secondary=primary;
            out->fallback=true;
            if (d1<1.0f) out->close=true; else out->close=false;
        } else out->close=false;

        Vec3 spread=dir;
        float scale=actor->Scalar(key);
        struct Span { Vec2 min,max; Span() : min(0,0),max(0,0) {} } span;
        Vec2& min=span.min; Vec2& max=span.max;
        GetSpread(min,max);
        min.Scale(scale); max.Scale(scale);
        ApplySpread(min,max,spread);
        out->part=0xff;
        Settings* cfg=settingsPtr;
        if (cfg->detailed) {
            if (secondary) out->id = secondary->id; else out->id=0;
            if (!cfg->assisted) {
                float f=factor;
                Vec2 a,b;
                a.x=cfg->x0*f*scale; a.y=cfg->y0*f*scale;
                b.x=cfg->x1*f*scale; b.y=cfg->y1*f*scale;
                ApplySpread(a,b,spread);
                dir=spread;
            }
            Entity* candidate=0;
            int kind=3;
            unsigned char part;
            Vec3 pos;
            {
                Guard guard;
                Raycast(from,dir,id,&pos,&candidate,2,Range().Max(),&kind,&part);
            }
            out->point=pos;
            Entity* hit=candidate;
            out->id=hit ? hit->id : 0;
            out->kind=kind;
            out->part=part;
            cfg=settingsPtr;
            if (cfg->assisted && cfg->tolerance!=0.0f && actor->Active()) {
                Entity* target=actor->target.Get();
                // Only one retry is possible. The next pass either uses the hit or exits.
                if (!retry) {
                    if (hit) goto attach;
                    if (!target || !target->type->IsA(g_bipedClass) || !actor->assist) break;
                    {
                        void* data=target->data.Get();
                        Instance* object=target->model.Get();
                        object->flags |= 2;
                        object->Update(-1);
                        Vec3 center=object->world.pos, lo,hi;
                        float radius;
                        target->Bounds(data,lo,hi,radius);
                        Vec3 onTarget,onRay;
                        ClosestPointOnRay(eye,aim,center,hi,lo,radius,onTarget,onRay);
                        Vec3 delta=onRay-eye;
                        if (delta.LengthSquared()>g_epsilon) aim=delta.Normalized();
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
                // Store the point in the local frame of the part or the whole model.
                if (hit->type->IsA(g_bipedClass) && out->part!=0xff) {
                    Instance* inst=hit->model.Get();
                    int index=hit->parts.Lookup()->indices[out->part];
                    inst->bones[index].ToLocal(out->point,pos);
                } else if (!hit->type->IsA(g_entityClass) || !hit->CanAttach()) {
                    out->id=0;
                    out->part=0xff;
                } else {
                    hit->model.Get()->world.ToLocal(out->point,pos);
                }
            }
        } else {
            out->id=0;
            Guard guard;
            float r=Range().Max();
            Vec3 to(from.x+spread.x*r,from.y+spread.y*r,from.z+spread.z*r);
            Float4 start,end;
            Struct_CopyWithZeroTail(&start,&from);
            Struct_CopyWithZeroTail(&end,&to);
            RayCaster rc(2,id,start,end);
            g_world->CastRay(&rc);
            Vec3* p=&out->point;
            if (p) rc.GetPoint(p);
        }
        break;
    } while (true);
    offset=out->offset;
    out->data.a=g_default.a;
    out->data.b=g_default.b;
    return true;
}
