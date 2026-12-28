// STATUS: MATCH
// FILLER: volatile handle entry in Resolve: the entry is written to the stack and read back
// DOES: [Magic] Per-frame update of the grapple: runs the cooldown, moves the tip and ray-tests its path, then pulls the player to the hit point or the hit character to the player.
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
    __forceinline Vec3 operator/(float d) const { float l = d; return *this * (1.0f / l); }
    __forceinline Vec3 Normalized() const { float l = Length(); return *this * (1.0f / l); }
    void Normalize() { float inv=1.0f/Length(); x=inv*x; y=inv*y; z=inv*z; }
    float LengthSquared() const { return x*x+y*y+z*z; }
    static const Vec3& Epsilon();
    static const Vec3& Zero();
    static float Abs(float f) {
        union Bits { unsigned u; float f; } v,r; v.f=f; r.u=v.u&0x7fffffff; return r.f;
    }
    // 004a8f40: cl inlines two of the three uses itself and calls the third; the visible body tells it that delta stays unchanged
    bool NearEqual(const Vec3& v,const Vec3& tolerance) const {
        return Abs(x-v.x)<=tolerance.x && Abs(y-v.y)<=tolerance.y && Abs(z-v.z)<=tolerance.z;
    }
};
extern const float g_epsilon,g_zero;
__forceinline const Vec3& Vec3::Epsilon() { static Vec3 v(g_epsilon,g_epsilon,g_epsilon); return v; }
__forceinline const Vec3& Vec3::Zero() { static Vec3 v(g_zero,g_zero,g_zero); return v; }

struct Entity;
struct Matrix { Vec3 x,y,z,pos; };
struct Body { char pad[0xc0]; Matrix transform; };
struct ClassInfo { bool IsA(void*); };
extern void* g_bipedClass;
struct __declspec(align(16)) Float4 { float values[4]; };
void Struct_CopyWithZeroTail(Float4*,const Vec3*); // 0x609fd0
struct __declspec(align(16)) RayCaster {
    int data[0xd0/4];
    RayCaster(int,int,const Float4&,const Float4&); // 0x60ba20
    ~RayCaster(); // 0x60bae0
    Entity* Object(); // 0x60bdf0
    unsigned* GetKind(unsigned*); // 0x60d130
    void GetPoint(Vec3*); // 0x60bbb0
};
struct World { bool CastRay(RayCaster*); };
extern World* g_world;
struct Effect { void Finish(); };
struct Pair { int a,b; };
struct Table { unsigned* entries; int count; };
struct GrappleData {
    char pad[0xc0];
    float cooldown,range,speed,pull,shortPull,longPull,timeout;
    char release[0xc];
    Pair ready,contact,blocked,unused,attached,refused,miss,start,hold,interrupted;
    char pad138[8];
    Table blockedTypes, invalidTypes;
};
struct Kind {
    unsigned value;
    Kind(const Kind& v):value(v.value) {}
};

struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> __forceinline T* Resolve(const unsigned& h) {
    // FILLER: volatile entry, see the header
    volatile HandleEntry* p = &g_HandleTable[h & 0xffff];
    void* obj = p->obj;
    unsigned tag = p->tag;
    volatile HandleEntry entry;
    entry.obj = obj;
    unsigned value = h;
    entry.tag = tag;
    unsigned __int64 a = entry.tag, b = value;
    if (a == b) return (T*)entry.obj;
    return 0;
}
struct Entity {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void SetTransform(const Matrix&); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75();
    virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void Release(void*);
    unsigned id;
    ClassInfo* type;
    char padc[0x1c-0xc]; unsigned owner;
    char pad20[0x60-0x20]; unsigned body;
    void Position(Vec3&); // 0x7ab420
    Kind GetKind(); // 0x611c90
    bool Check(void*); // 0x8dc880
    void Move(Vec3,float,bool); // 0x7d14a0
};
namespace sr {
struct Reflexes {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void vf16(float); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void Stop(int);
    char pad4[0x1c-4]; unsigned settings;
    char pad20[8]; unsigned actor;
    bool active;
    char pad2d[0x38-0x2d]; unsigned effect;
    char pad3c[0x48-0x3c];
};
struct Grapple : Reflexes {
    int state; // +0x48
    float timer;
    Vec3 direction, point;
    float traveled;
    unsigned kind, hook;
    int data[3];
    float distance, elapsed;
    Vec3 previous;
    unsigned target;
    void Post(Entity*,const Pair&,Entity*,unsigned,void*); // 0x8750f0
    void vf16(float);
};

// FUNCTION: 00875820
void Grapple::vf16(float dt) {
    Reflexes::vf16(dt);
    Entity* tip = Resolve<Entity>(hook);
    GrappleData* cfg = Resolve<GrappleData>(settings);
    Entity* player = Resolve<Entity>(actor);
    void* owner = Resolve<void>(player->owner);
    Vec3 position;
    player->Position(position);
    if (!active) state = 0;
    if (cfg && timer < cfg->cooldown) {
        timer += dt;
        if (timer >= cfg->cooldown)
            Post(player,cfg->ready,player,player->GetKind().value,0);
    }

    // Advance the tip and test the segment traveled this frame.
    if (state == 1 && tip) {
        { float& q = timer; q = 0; }
        float step = cfg->speed * dt;
        traveled += step;
        if (traveled < cfg->range) {
            Vec3 move = direction;
            Vec3 end = point + move * step;
            Float4 from,to;
            Struct_CopyWithZeroTail(&from,&point);
            Struct_CopyWithZeroTail(&to,&end);
            int pid = (unsigned short)player->id; RayCaster ray(2,pid,from,to);
            if (g_world->CastRay(&ray)) {
                ray.GetPoint(&point);
                unsigned info;
                kind = *ray.GetKind(&info);
                unsigned type = (kind >> 2) & 0xffff;
                int n = cfg->invalidTypes.count;
                for (int i=0; i<n; ++i) {
                    if (type == cfg->invalidTypes.entries[i]) {
                        Post(player,cfg->miss,player,player->GetKind().value,0);
                        state = 0;
                    }
                }
                n = cfg->blockedTypes.count;
                for (int j=0; j<n; ++j) {
                    if (type == cfg->blockedTypes.entries[j]) {
                        Post(player,cfg->blocked,player,kind,0);
                        Post(player,cfg->refused,tip,kind,0);
                        state = 0;
                    }
                }
                Entity* hit = ray.Object();
                if (hit) {
                    if (hit->type->IsA(g_bipedClass)) {
                        state = 3;
                        Post(player,cfg->contact,player,kind,0);
                        Post(player,cfg->attached,tip,kind,0);
                        target = hit->id;
                    } else {
                        Post(player,cfg->contact,player,kind,0);
                        Post(player,cfg->attached,tip,kind,0);
                        state = 2;
                    }
                } else {
                    Post(player,cfg->contact,player,kind,0);
                    Post(player,cfg->attached,tip,kind,0);
                    state = 2;
                }
            } else {
                point = end;
            }
            Body* body = Resolve<Body>(tip->body);
            __declspec(align(16)) Matrix m;
            m.x = body->transform.x;
            m.y = body->transform.y;
            m.z = body->transform.z;
            m.pos = point;
            tip->SetTransform(m);
        } else {
            Post(player,cfg->miss,player,player->GetKind().value,0);
            state = 0;
        }
        if (state == 2 || state == 3) {
            Effect* e = Resolve<Effect>(effect);
            if (e) e->Finish();
            Post(player,cfg->hold,player,player->GetKind().value,data);
            elapsed = 0;
            previous = position;
        }
    }

    // With a fixed anchor, pull the player until close or stationary.
    if (state == 2) {
        Vec3 delta = point - position;
        distance = 0;
        if (!delta.NearEqual(Vec3::Zero(),Vec3::Epsilon()))
            distance = delta.Length();
        Vec3 velocity = (position - previous) / dt;
        if (velocity.LengthSquared() <= 10.0f) elapsed += dt;
        else elapsed = 0;
        previous = position;
        if (distance < 1.0f || elapsed > 0.3f) {
            state = 4;
        } else {
            Vec3 dir = (point - position).Normalized();
            float pull = cfg->pull;
            if (pull * dt > distance) pull = distance / dt;
            player->Move(dir,pull,false);
        }
    }

    // With a moving anchor, pull the target toward the player.
    if (state == 3) {
        elapsed += dt;
        bool keep = true;
        if (player->Check(owner) && elapsed > cfg->timeout) keep = false;
        Entity* other = Resolve<Entity>(target);
        if (keep) {
            if (other) {
                Vec3 otherPos;
                other->Position(otherPos);
                Vec3 delta = position - otherPos;
                float d2 = 0;
                if (!delta.NearEqual(Vec3::Zero(),Vec3::Epsilon()))
                    d2 = delta.LengthSquared();
                delta.Normalize();
                if (player->Check(owner)) other->Move(delta,cfg->shortPull,false);
                else other->Move(delta,cfg->longPull,false);
                if (d2 < 4.0f) {
                    other->Release(cfg->release);
                    state = 0;
                }
            } else state = 0;
        } else {
            if (other) other->Release(cfg->release);
            state = 0;
        }
    }
    if (state == 4) player->Move(Vec3::Zero(),cfg->pull,true);
    if (state == 5) state = 0;

    if (state == 1 || state == 2 || state == 3) {
        Float4 from,to;
        Struct_CopyWithZeroTail(&from,&point);
        Struct_CopyWithZeroTail(&to,&position);
        int pid = (unsigned short)player->id; RayCaster ray(2,pid,to,from);
        if (g_world->CastRay(&ray)) {
            ray.Object();
            Vec3 contact;
            ray.GetPoint(&contact);
            Vec3 delta = contact - point;
            if (!delta.NearEqual(Vec3::Zero(),Vec3::Epsilon()) && delta.LengthSquared() > 0.01f) {
                state = 0;
                Post(player,cfg->interrupted,player,player->GetKind().value,0);
            }
        }
    }
    if (state == 6) {
        Body* body = Resolve<Body>(tip->body);
        __declspec(align(16)) Matrix m;
        m.x = body->transform.x;
        m.y = body->transform.y;
        m.z = body->transform.z;
        m.pos = point;
        tip->SetTransform(m);
    }
    if (active && state == 0) Stop(0);
}
}
