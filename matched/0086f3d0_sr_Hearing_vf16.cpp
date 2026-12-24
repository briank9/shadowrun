// STATUS: MATCH (visible bodies of the map iterator increment and LengthSquared decide the registers of the guard and of the math)
// DOES: [Gameplay] Each update of the hearing tech, looks through all registered objects for moving actors other than the owner within its radius, works out their direction from the owner, and adds them to the owner's detection table when not there yet.

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct MapNode { MapNode* left; MapNode* parent; MapNode* right; void* key; unsigned value; char color, isnil; };
struct MapIter {
  MapNode* n;
  MapIter() {}
  MapIter(MapNode* p) : n(p) {}
  __declspec(noinline) MapIter& operator++() {
    if (n->isnil) return *this;
    if (!n->right->isnil) { MapNode* p = n->right; while (!p->left->isnil) p = p->left; n = p; }
    else { MapNode* p; while (!(p = n->parent)->isnil && n == p->right) n = p; n = p; }
    return *this;
  }
  bool operator!=(const MapIter& o) const { return n != o.n; }
  MapNode* operator->() const { return n; }
};
struct Map {
  char al[4];
  MapNode* head;
  unsigned size;
  MapIter begin() { MapIter i; i.n = head->left; return i; }
  MapIter end() { MapIter i; i.n = head; return i; }
};


struct CS { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CS*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CS*);
struct Guard;
struct Registry { Map map; CS cs; void Lock(Guard* out); };
extern Registry* g_registry;
struct Guard {
    Registry* r;
    MapIter it;
    Guard() {}
    ~Guard() { LeaveCriticalSection(&r->cs); }
};
inline void Registry::Lock(Guard* out) { out->r = this; EnterCriticalSection(&cs); out->it = map.begin(); }
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-(const Vec3& o) const {
        Vec3 d; d.x = x - o.x; d.y = y - o.y; d.z = z - o.z; return d;
    }
    Vec3& operator-=(const Vec3& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    float Dot(const Vec3& v) const { return x * v.x + y * v.y + z * v.z; }
    bool NearEqual(const Vec3&, const Vec3&) const;
    __declspec(noinline) float LengthSquared() const { return (x * x + y * y) + z * z; }
    static const Vec3& Zero();
    static const Vec3& Epsilon();
};
inline void Sub(Vec3& r, const Vec3& a, const Vec3& b) { r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; }
struct Transform {
    char pad[0x90];
    Vec3 x, y, z, position;
    Vec3 ToLocal(const Vec3& v) const { return Vec3(x.Dot(v), y.Dot(v), z.Dot(v)); }
};
struct Angles {
    float pitch, yaw, distance;
    Angles& FromVector(const Vec3&);
};
struct Type { bool IsAncestorOf(Type*); };
extern Type* g_actorType;
struct Ref { unsigned h; void* Get(); };
struct TransformRef { unsigned h; Transform* Get(); };
struct Table { bool Check(Table&); void Update(Table&); };
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual const Vec3& GetVelocity();
    int field4;
    Type* type;
    char padC[0x10];
    Ref state;
    char pad20[0x40];
    TransformRef transform;
    char pad64[0x1c];
    Table table;
    bool IsA(Type* t) { return type->IsAncestorOf(t); }
    bool Active();
    bool BelowThreshold(void*);
    bool HasFlag(void*);
};
struct Config { char pad[0xb8]; float radius; };

namespace sr {
struct AntiMagicTech {
    char pad[0x1c];
    unsigned config;
    char pad20[8];
    unsigned owner;
    void vf16(float dt);
};
struct Hearing : AntiMagicTech {
    void vf16(float dt);
};

// FUNCTION: 0086f3d0
void Hearing::vf16(float dt)
{
    AntiMagicTech::vf16(dt);
    Config* cfg = (Config*)ResolveMid(&g_HandleTable[config & 0xffff], config);
    Obj* self = ResolvePre(&g_HandleTable[owner & 0xffff], owner);
    if (!self->Active() || self->BelowThreshold(self->state.Get())) return;

    Guard g;
    g_registry->Lock(&g);
    for (; g.it != g.r->map.end(); ++g.it) {
        unsigned* h = &g.it->value; Obj* other = ResolvePre(&g_HandleTable[*h & 0xffff], *h);
        if (!other) continue;
        if (!other->IsA(g_actorType) || other == self) continue;
        void* state = other->state.Get();
        Vec3 velocity = other->GetVelocity();
        if (other->HasFlag(state) || other->BelowThreshold(state)) continue;
        if (velocity.NearEqual(Vec3::Zero(), Vec3::Epsilon())) continue;

        
        Transform* local = self->transform.Get();
        const Vec3& position = other->transform.Get()->position;
        double radius = cfg->radius;
        Vec3 delta; Sub(delta, position, local->position);
        if (delta.LengthSquared() <(float)(radius * radius)) {
            Angles angles; angles.FromVector(local->ToLocal(delta));
            if (!self->table.Check(other->table))
                self->table.Update(other->table);
        }
    }
}
}
