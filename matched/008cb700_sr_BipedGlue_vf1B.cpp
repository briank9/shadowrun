// STATUS: MATCH
// DOES: [Physics] Pushes a character; his type decides how strongly he reacts.
// NAME: sr::BipedGlue::ApplyImpulse
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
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

struct Game;
struct Hnd { unsigned h; __forceinline Obj* Peek() { return Resolve(&g_HandleTable[h & 0xffff], h); } Game* Get(); };
struct Vec3 { float x, y, z; };
struct Scaler { char pad[0x4c0]; Vec3 scale; };
struct Sub1c { Scaler* Get(); };
struct Game {
  char pad[0x1c]; Sub1c sub; char pad2[0xcf2 - 0x1d]; bool flag;
  void InitCtrl();
  bool IsActive();
  void Notify();
};

inline void Mul(Vec3& o, const Vec3& a, const Vec3& b) { o.x = (float)((double)a.x * b.x); o.y = (float)((double)b.y * a.y); o.z = (float)((double)b.z * a.z); }
inline Vec3 Mul2(const Vec3& a, const Vec3& b) { Vec3 o; o.x = (float)((double)a.x * b.x); o.y = (float)((double)b.y * a.y); o.z = (float)((double)b.z * a.z); return o; }
struct CharacterPhantomGlue {
  char pad[0x14];
  Hnd handle;
  void vf1B(Vec3* v, int a, float f);
};

struct BipedGlue : CharacterPhantomGlue {
  void vf1B(Vec3* v, int a, float f);
};

// FUNCTION: 008cb700
void BipedGlue::vf1B(Vec3* v, int a, float f)
{
  if (handle.Peek()) {
    Game* g = handle.Get();
    Vec3 t;
    if (g->flag) {
      Mul(t, *v, g->sub.Get()->scale);
    }
    if (t.y > 0.0f)
      g->InitCtrl();
    CharacterPhantomGlue::vf1B(&t, a, f);
    if (g->IsActive())
      g->Notify();
  }
}
