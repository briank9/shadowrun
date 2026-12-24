// STATUS: MATCH (handle lookup through an inline helper taking const unsigned& (index and tag read separately, as in the original); toQuat is __thiscall ctor on the output, 8-aligned handle copy)
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Moves a rigid body to the place of its object by giving it speed.
// NAME: Havok::RigidBodyGlue::DriveToObject
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Vec4 { float x, y, z, w; };

struct BodyEntity;
struct HandleEntry { BodyEntity* obj; unsigned tag; };

extern HandleEntry g_HandleTable[];
__forceinline BodyEntity* ResolveLate(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  BodyEntity* o = q->obj; unsigned t = q->tag;
  unsigned hh = h; __declspec(align(8)) volatile HandleEntry e; e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
void Struct_CopyWithZeroTail(Vec4* dst, const Vec3* src);
void Vec4_Copy(Vec4* dst, const Vec4* src);
void hk_00b5e910(Vec4* a, Vec4* b, float invDt, void* obj);
struct IdleBody { void RegisterInListIfIdle(); };

struct BodyFrame { float m[9]; Vec3 pos; };
struct BodyEntity { char pad_0[0x60]; unsigned handle; char pad_64[0xc0 - 0x64]; BodyFrame frame; };
struct Quat16 : Vec4 { Quat16(const BodyFrame& f); };


static __forceinline BodyEntity* LookupBody(const unsigned& h) { return ResolveLate(&g_HandleTable[h & 0xffff], h); }
struct RigidBodyGlue {
    char pad00[0x18];
    void* f18;
    char pad1c[8];
    float f24;

    void vf11(int entity, float dt);
};

// FUNCTION: 00615b30
void RigidBodyGlue::vf11(int entity, float dt) {
    float t = (float)((double)f24 - (double)dt);
    f24 = t;
    if (t < 0.0f) {
        t = 0.0f;
    }
    f24 = t;
    BodyEntity* owner = (BodyEntity*)entity;
    BodyFrame* frame = &LookupBody(owner->handle)->frame;
    Quat16 q(*frame);
    Vec3 p;
    p.x = frame->pos.x;
    p.y = frame->pos.y;
    p.z = frame->pos.z;
    Vec4 pos, rot;
    Struct_CopyWithZeroTail(&pos, &p);
    Vec4_Copy(&rot, &q);
    void* body = f18;
    hk_00b5e910(&pos, &rot, (float)(1.0 / (double)dt), body);
    ((IdleBody*)body)->RegisterInListIfIdle();
}
