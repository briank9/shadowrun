// STATUS: MATCH
// DOES: [Effects] Per-frame update of an effect: creates its area effect, such as damage around it, again and again and starts the further effects that are due.
// NAME: sr::srEvent::Update
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x; y = v.y; z = v.z;
        return *this;
    }
};
struct __declspec(align(16)) Transform { Vec3 x, y, z, pos; Vec3 Position() const { return Vec3(pos); } };
struct Resource;
struct ResourceId {
    union { unsigned __int64 id; struct { unsigned low, high; }; };
};
extern ResourceId g_nullId;
struct ResourceHandle {
    unsigned id;
    Resource* Get();
    void Assign(Resource*);
};
struct Clock { char pad0[0x40]; double dt; };
extern Clock* g_clock;
struct Type { bool IsAncestorOf(Type*); };
extern Type* g_type;
struct Object { int pad[2]; Type* type; };
struct Handle { unsigned id; Object* Get(); };
struct Callback { virtual void OnSpawn(bool); };
struct EventData {
    char pad0[0xcc];
    float value;
    int mode;
    char padD4[12];
    ResourceId spawnId;
    char padE8[8];
    ResourceId secondaryId;
    float interval;
    char padFC[0x114 - 0xfc];
    int slotCount;
};
struct Context { int pad[2]; EventData* data; };
Resource* Resource_LoadAndPublish(ResourceId*, ErrorLog*);
bool Resource_SpawnFromId(Object*, Object*, unsigned, float, ResourceId*, const Vec3*, const Vec3*, const Vec3*,
                          float, int, int, int, float, float, int, float, int);

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
namespace PixelStorm {
struct Event {
    V16(a) V16(b) virtual void v32(); virtual void v33(); virtual void v34();
    virtual Transform GetTransform();
    char pad4[0xdc - 4];
    Vec3 direction;
    float scale;
    Vec3 previous;
    bool usePrevious;
    char padF9[0x166 - 0xf9];
    bool spawned;
    char pad167;
    float cooldown;
    Handle target, owner;
    unsigned packed;
    void vf2C(Context*);
};
}
namespace sr {
struct srEvent : PixelStorm::Event {
    char pad178[0x238 - 0x178];
    bool enabled;
    char pad239[0x270 - 0x239];
    float value270, scale274, value278;
    float now, remaining, elapsed;
    int pad288;
    unsigned ref;
    Callback* callback;
    ResourceHandle secondary;
    char pad298[0x2a3 - 0x298];
    bool flag2a3, flag2a4;
    void ForEachInWindow(EventData*, float);
    void vf2C(Context*);
};

// FUNCTION: 007fd0e0
void srEvent::vf2C(Context* ctx)
{
    EventData* data = ctx->data;
    float dt = (float)g_clock->dt;
    if (data->spawnId.id != g_nullId.id && enabled) {
        spawned = false;
        if (cooldown == 0.0f) {
            Object* object = target.Get();
            Object* valid = object && object->type->IsAncestorOf(g_type) ? object : 0;
            Vec3 pos = GetTransform().Position();
            Vec3 from;
            if (usePrevious) from = previous;
            else from = pos;
            float timeScale = 1.0f;
            if (data->interval == 0.0f) timeScale = dt;
            unsigned variant = (packed >> 18) & 0x1fff;
            unsigned index = (packed >> 2) & 0xffff;
            bool ok = Resource_SpawnFromId(owner.Get(), valid, ref, value278, &data->spawnId,
                &pos, &direction, &from, data->value, data->mode,
                index, variant,
                scale274 * scale, timeScale, flag2a4, value270, flag2a3);
            spawned = ok;
            cooldown = data->interval;
            if (callback) callback->OnSpawn(ok);
        } else if (cooldown > 0.0f) {
            cooldown -= dt;
            cooldown = cooldown < 0.0f ? 0.0f : cooldown;
        }
    }
    const volatile ResourceId& id = data->secondaryId;
    if (id.low != g_nullId.low || id.high != g_nullId.high) {
        if (!secondary.Get()) {
            ErrorLog log;
            secondary.Assign(Resource_LoadAndPublish(&data->secondaryId, &log));
        }
        if (elapsed >= 0.0f) {
            remaining -= dt;
            elapsed += dt;
        }
    }
    PixelStorm::Event::vf2C(ctx);
    if (data->slotCount) ForEachInWindow(data, dt);
}
}
