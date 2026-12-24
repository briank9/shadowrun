// STATUS: MATCH
// DOES: [AI] Tells whether the entity is within a distance of a point, optionally ignoring height.
// FLAGS: /O2 /Gy /arch:SSE2
#include <math.h>
#pragma intrinsic(sqrt)

char __fastcall Handle_ResolveValid(unsigned int handle);

struct V3 { float x, y, z;
  V3() {}
  __forceinline V3(float a, float b, float c) : x(a), y(b), z(c) {}
  __forceinline V3(const V3& o) : x(o.x), y(o.y), z(o.z) {}
  __forceinline V3 operator-(const V3& o) const { return V3(x - o.x, y - o.y, z - o.z); }
  __forceinline float Len() const { return sqrtf(x * x + y * y + z * z); }
};
struct Ent { char p[0x24]; V3 pos; const V3& GetPos() const { return pos; } };
namespace gaia {
struct MoverAI {
    virtual void v0();
    char pad_4[0x1d4];
    unsigned int handle;     // offset 0x1d8
    bool vf7D(const V3& p, float r, bool flag);
    __forceinline Ent* GetEnt() { return ((Ent*(__thiscall*)(MoverAI*))((*(void***)this)[0x1cc / 4]))(this); }
};
}

// FUNCTION: 005bff40
bool gaia::MoverAI::vf7D(const V3& p, float r, bool flag)
{
    if (Handle_ResolveValid(handle)) {
        V3 a = GetEnt()->GetPos(); V3 b = p;
        if (flag) { b.y = 0.0f; a.y = 0.0f; }
        V3 d = b - a; float l = d.Len();
        if (l < r) return true;
    }
    return false;
}
