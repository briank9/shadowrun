// STATUS: MATCH
// DOES: [Effects] Lets a spark jump from the body to the ground or a wall nearby.
// NAME: sr::Biped::SparkToSurroundings
#include <math.h>
struct Rng;
extern Rng* g_rng;
int Rand_NextWord();                                      // 0x487f60
extern const float g_randScale;
extern const float g_zero, g_one;
struct Range {
    float lo, hi;
    float Random() const {
        float t = float(Rand_NextWord() & 0xffffff) * g_randScale;
        return (hi - lo) * t + lo;
    }
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3 operator-(const Vec3& v) const {
        Vec3 d;
        d.x = x - v.x; d.y = y - v.y; d.z = z - v.z;
        return d;
    }
    float Length() const { float d2 = x * x + y * y + z * z; return sqrtf(d2); }
    float Dot(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
    void Normalize() {
        float s = 1.0f / sqrtf(x * x + y * y + z * z);
        x = x * s; y = y * s; z = z * s;
    }
    static const Vec3& Up() { static Vec3 v(0.0f, 1.0f, 0.0f); return v; }
    Vec3* RandomInCone(Rng*, const Vec3&, float);          // 0x7d1b70
    bool NearEqual(const Vec3&, const Vec3&) const;       // 0x4a8f40
};
inline void AddScaled(Vec3& r, const Vec3& p, const Vec3& d, const float& s) { r.x = d.x*s+p.x; r.y=d.y*s+p.y; r.z=d.z*s+p.z; }
const Vec3& Epsilon();                                    // 0x4a8f00
const Vec3& Zero();                                       // 0x4a8ec0
struct __declspec(align(16)) Transform {
    float m[9];
    Vec3 position;
    void Identity() {
        float z = g_zero, o = g_one;
        m[0] = o; m[1] = z; m[2] = z;
        m[3] = z; m[4] = o; m[5] = z;
        m[6] = z; m[7] = z; m[8] = o;
        position = Vec3(z, z, z);
    }
    void BuildFrame(const Vec3&, int, int, int);          // 0x5294e0
    Transform& Assign(const Transform&);                  // 0x4010f0
};
struct Pair {
    int a, b;
    bool operator!=(const Pair&) const;                   // 0x4afad0
};
extern Pair g_defaultId;
struct Target { char pad[0xb4]; Vec3 pos; };
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}


inline float RandIn(float lo, float hi) {
    float t = (float)(Rand_NextWord() & 0xffffff) * g_randScale;
    return (hi - lo) * t + lo;
}
inline int RandomIndex(int count) { return Rand_NextWord() % count; }
struct Settings {
    char pad0[0x770];
    Pair effect;
    char pad778[0x798-0x778];
    Pair event;
    char pad7a0[8];
    Range scale;
    float length, spread, repeatSpread, step, limit;
    char pad7c4[0x7e4 - 0x7c4];
    float probability;
};
struct SettingsRef { int handle; Settings* Get(); };                  // 0x6fd750
struct Type { bool IsAncestorOf(Type*); };
extern Type* g_bodyType;
struct Body {
    char pad[8];
    Type* type;
    char padc[0x158 - 0xc];
    void** parts;
    int count;
};
struct Kind { int value; Kind(int v) : value(v) {} };
struct World {
    bool RayCastClosest(int, unsigned, const Vec3&, const Vec3&, Vec3&, Body**,
                        Vec3&, int*, Kind*);             // 0x60f420
    void ForwardIfValidObj(const Pair&, void*, int, const Vec3&, Body*, int, const Vec3&, float); // 0x8f9b70
};
extern World* g_world;
struct Actor {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void* Context();
    unsigned short id;
    unsigned Id() const { return id; }
    char pad6[0x1c - 6];
    SettingsRef settings;
    char pad20[0x60 - 0x20];
    unsigned bodyRef;
    char pad64[0x80 - 0x64];
    int team;
    char pad84[0x158 - 0x84];
    void** parts;
    int count;
    char pad160[0x600 - 0x160];
    int* preferred;
    int preferredCount;
    char pad608[0x90c - 0x608];
    Vec3 direction;
    bool hasDirection;
    float progress;
    bool PickNearbyTarget(Settings*, Target**, int*, Vec3*); // 0x7d22d0
    void ComputeWorldPoints(Settings*, Vec3*, Vec3*, Vec3*); // 0x7aec50
    void Physics_UpdateBodyPose(Settings*, bool);
};
void __cdecl Order_Callback();                              // 0x7fc340
struct OrderFormsrEvent {
    virtual void v0(); virtual void v1(); virtual void Post(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void Set(void*, void*, Actor*, int, void*, int, int, int, const Transform*); virtual void v7();
    virtual void v8(); virtual void SetDirection(const Vec3&);
    char pad4[0x84-4];
    int team;
    char pad88[0x100 - 0x88];
    OrderFormsrEvent(const Pair&, const Kind&, int, int, const Transform&, int, int, void (__cdecl*)()); // 0x7f9f50
    static void* operator new(unsigned);                    // 0x71e280
    static void operator delete(void*);
};

// 0x7d22d0, visible body: cl then knows that no pointer to index/target/start is kept.
inline bool Actor::PickNearbyTarget(Settings* settings, Target** out, int* index, Vec3* pos) {
  int n = count;
  Vec3 origin = Resolve(&g_HandleTable[bodyRef & 0xffff], bodyRef)->pos;
  int i, tries = 3;
  Target* target;
  Vec3 p;
  do {
    if (RandIn(0.0f, 100.0f) <= settings->probability)
      i = preferred[RandomIndex(preferredCount)];
    else
      i = RandomIndex(n - 1) + 1;
    if (i >= 0 && (target = (Target*)parts[i])) {
      p = target->pos;
      if (p.y >= origin.y + 0.5f || (origin - p).Length() < 3.0f) break;
    }
    i = 0;
  } while (--tries > 0);
  if (!i) return false;
  *out = target;
  *index = i;
  *pos = p;
  return true;
}

// FUNCTION: 007d2750
void Actor::Physics_UpdateBodyPose(Settings* data, bool forceDown) {
    Pair key = data->effect;
    float strength = Range(data->scale).Random();
    float length = data->length;
    int index = 0;
    Target* target = 0;
    Vec3 start;
    if (!PickNearbyTarget(data, &target, &index, &start)) return;

    Vec3 dir, normal;
    float spread;
    if (hasDirection && Rand_NextWord() % 100 < 80) {
        dir = direction;
        spread = data->repeatSpread;
    } else {
        Vec3 origin;
        Settings* base = settings.Get();
        ComputeWorldPoints(base, &origin, 0, 0);
        origin.y *= 0.9f;
        float height = origin.y;
        if (start.y < height) height = start.y;
        Vec3 adjusted(origin.x, height, origin.z);
        dir = start - adjusted;
        dir.Normalize();
        spread = base->spread;
    }
    dir.RandomInCone(g_rng, dir, spread);
    if (Vec3::Up().Dot(dir) >= 0.0f && (forceDown || Rand_NextWord() % 10 < 5))
        dir.y *= -1.0;

    Vec3 hit;
    AddScaled(hit, start, dir, length);
    int partIndex = -1;
    Body* object;
    normal = Vec3::Up();
    Kind kind(0x3b);
    if (g_world->RayCastClosest(2, Id(), start, hit, hit, &object, normal, &partIndex, &kind)) {
        Vec3 delta = hit - start;
        if (delta.Dot(delta) > 0.25f && !hit.NearEqual(Zero(), Epsilon())) {
            hasDirection = true;
            direction = dir;
            Body* body = 0;
            if (object && object->type->IsAncestorOf(g_bodyType)) body = object;
            if (body && (partIndex < 0 || partIndex >= body->count)) return;
            g_world->ForwardIfValidObj(key, this, index, start, body, partIndex, hit, strength);
            float value = data->step + progress;
            progress = value;
            if (value > data->limit) value = data->limit;
            progress = value;
            Pair* event = &data->event;
            if (*event != g_defaultId) {
                void* part = 0;
                if (partIndex != -1 && body) part = body->parts[partIndex];

                Transform impact;
                impact.Identity();
                impact.position = hit;
                impact.BuildFrame(normal, 1, 2, 0);
                OrderFormsrEvent* first = new OrderFormsrEvent(*event, kind, 3, 0, impact, 0, 0, Order_Callback);
                Transform identity, local;
                identity.Identity();
                local.Assign(identity);
                void* bone = part;
                first->Set(Context(), body, this, 0, bone, 0, 0, 1, part ? &local : 0);
                first->team = team;
                first->SetDirection(dir);
                first->Post();

                {
                    Kind sourceKind(0x2f);
                    Transform source;
                    source.Identity();
                    source.position = start;
                    source.BuildFrame(dir, 1, 2, 0);
                    OrderFormsrEvent* second = new OrderFormsrEvent(*event, sourceKind, 3, 0, source, 0, 0, Order_Callback);
                    void* socket = target;
                    second->Set(Context(), this, this, 0, socket, 0, 0, 1, 0);
                    second->team = team;
                    second->SetDirection(dir);
                    second->Post();
                }
            }
        }
    } else {
        hasDirection = false;
    }
}
