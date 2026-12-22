// STATUS: 97.3% SSE2 load order left in World1 rows y/z and World2 row x (leaf-form joins fixed Local), += x addsd dest, movzx edx vs eax
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& p) { x = p.x; y = p.y; z = p.z; return *this; }
    Vec3& operator+=(const Vec3& p) { x += p.x; y += p.y; z += p.z; return *this; }
    Vec3 operator*(const Vec3& p) const { return Vec3(x * p.x, y * p.y, z * p.z); }
};
struct Pair {
    Vec3 a, b;
    Pair& operator=(const Pair&);                     // 0xbc4a40
};
struct Owner {
    char pad0[0x388];
    Pair local, other;
    Vec3 scale;
    char pad3c4[0x3fe - 0x3c4];
    bool scaled;
};

struct Transform {
    char pad0[0x90];
    Vec3 r0, r1, r2, position;
    __forceinline Vec3 Local(const Vec3& p) const {
        return Vec3(r0.x * p.x + J_(this)->r0.y * p.y + r0.z * p.z,
                    (r1.y * p.y + r1.x * p.x) + r1.z * p.z,
                    r2.x * p.x + r2.y * p.y + r2.z * p.z);
    }
    __forceinline void World2(Vec3& d, const Vec3& v) const {
        d.x = r0.x * v.y + r1.x * J_(&v)->x + r2.x * v.z;
        d.y = r0.y * v.x + r1.y * v.y + r2.y * v.z;
        d.z = r0.z * v.x + r1.z * v.y + r2.z * v.z;
    }
};
static __forceinline void World1(Vec3& d, const Vec3& v, const Transform* t) {
        d.x = t->r0.x * (&v.x)[0] + t->r1.x * v.y + t->r2.x * v.z;
        d.y = t->r0.y * v.x + J_(&t->r1)->y * v.y + t->r2.y * J_(&v)->z;
        d.z = t->r0.z * v.x + t->r1.z * (&v.x)[1] + t->r2.z * (&v.x)[2];
}
struct Source {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
  virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void v64(); virtual void v65(); virtual const Vec3& GetPosition();
    unsigned id;
};
struct Body {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void Set(const Vec3& a, const Vec3& b);
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> struct Handle {
    unsigned h;
    __forceinline T* Get() const {
        volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
        void* o = q->obj;
        unsigned t = q->tag;
        volatile HandleEntry e;
        e.obj = o;
        unsigned id = h;
        e.tag = t;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = id;
        if (a == b) return (T*)e.obj;
        return 0;
    }
};

struct Sync { void Enter(); void Leave(); };
struct World { char pad0[0x130]; Sync sync; };
extern World* g_world;
struct Guard {
    Guard() { g_world->sync.Enter(); }
    ~Guard() { World* world = *(World* volatile*)&g_world; world->sync.Leave(); }
};

struct Object {
    char pad0[0x1c];
    Handle<Owner> owner;
    char pad20[0x60 - 0x20];
    Handle<Transform> transform;
    char pad64[0xa0 - 0x64];
    Handle<Body> body;
    char padA4[0x354 - 0xa4];
    Pair local, world;
    bool active;
    Pair other;
    Vec3 current, previous;
    unsigned from, to;
    void Update(unsigned short);
    void UpdateTransformFromParent(Source*, Source*, bool);
};

// FUNCTION: 008d58b0
void Object::UpdateTransformFromParent(Source* a, Source* b, bool flag)
{
    Owner* o = owner.Get();
    if (a) from = a->id;
    else from = 0;
    if (b) to = b->id;
    else to = 0;
    active = flag;
    local = o->local;
    other = o->other;
    const float& d0_0 = o->scale.x;
    Transform* t = transform.Get();
    Vec3& worldA = world.a;
    Vec3& worldB = world.b;
    if (b) {
        const Vec3& p = b->GetPosition();
        Vec3 v = t->Local(p);
        if (o->scaled)
            local.a += o->scale * v;
        Update((unsigned short)b->id);
    }
    World1(worldA, local.a, t);
    t->World2(worldB, local.b);
    Body* target = body.Get();
    if (target) {
        Guard guard;
        target->Set(worldA, worldB);
    }
    current = t->position;
    previous = current;
}
