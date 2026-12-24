// STATUS: MATCH
// DOES: [Physics] Adds speed to a character up to a limit; his type decides how strongly he reacts.
// NAME: sr::BipedGlue::AddVelocity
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
struct Game { char pad[0x1c]; Sub1c sub; char pad2[0xcf2 - 0x1d]; bool flag; };

struct CharacterPhantomGlue {
  char pad[0x14];
  Hnd handle;
  void vf19(Vec3* v, float f);
};

struct BipedGlue : CharacterPhantomGlue {
  void vf19(Vec3* v, float f);
};

// FUNCTION: 008cb990
void BipedGlue::vf19(Vec3* v, float f)
{
  if (handle.Peek()) {
    Game* g = handle.Get();
    Vec3 t;
    t.x = v->x;
    t.y = v->y;
    t.z = v->z;
    if (g->flag) {
      const Vec3& s = g->sub.Get()->scale;
      t.x = (float)((double)s.x * v->x);
      t.y = (float)((double)s.y * v->y);
      t.z = (float)((double)s.z * v->z);
    }
    CharacterPhantomGlue::vf19(&t, f);
  }
}
