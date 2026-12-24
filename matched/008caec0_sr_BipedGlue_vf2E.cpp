// STATUS: MATCH
// DOES: [Physics] Notes the last safe place of a character when he stands on ground that is not too steep.
// NAME: sr::BipedGlue::OnGroundContact
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
void __cdecl Struct_CopyWithZeroTail(Vec4* d, const Vec3* s);   // 0x609fd0

inline const Vec3& UpAxis() { static Vec3 v(0.0f, 1.0f, 0.0f); return v; }

struct Msg { char pad_0[0x10]; Vec3 dir; };

struct Biped {
  char pad_0[0xc6c];
  Vec3 cur;                                        // +0xc6c
  char pad_c78[0xd58 - 0xc78];
  Vec3 saved;                                      // +0xd58
};

struct HandleEntry { Biped* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                // 0x11e8cf0

__forceinline Biped* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Biped* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace Havok {
struct CharacterPhantomGlue {
  char pad_0[0x14];
  unsigned h14;                                    // +0x14
  void vf2E(Msg* m);                               // 0x6283b0
};
}

namespace sr {
struct BipedGlue : Havok::CharacterPhantomGlue {
  void vf2E(Msg* m);
};

// FUNCTION: 008caec0
void BipedGlue::vf2E(Msg* m) {
  Havok::CharacterPhantomGlue::vf2E(m);
  Biped* b = ResolveH(&g_HandleTable[h14 & 0xffff], h14);
  __declspec(align(16)) Vec3 d(m->dir.x, m->dir.y, m->dir.z);
  Vec4 up;
  Struct_CopyWithZeroTail(&up, &UpAxis());
  float dot = up.x * d.x + d.y * up.y + d.z * up.z;
  if (dot > 0.01f && dot > 0.5f) {
    b->saved = b->cur;
  }
}
}
