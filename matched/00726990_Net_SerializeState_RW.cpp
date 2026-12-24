// STATUS: MATCH
// DOES: [Network] The server handles a character that throws something and queues the throw.
// NAME: NetHandle_BipedThrowProjectile
struct Bitstream {
  int pad_0;
  int mode;                            // +4
  void ReadBits(unsigned* v, int n);   // 0x65d610
  void ReadF(float* v);                // 0x65d930
  void WriteF(float* v);               // 0x65d920
};

__forceinline void Ser(Bitstream* s, float& f) {
  if (s->mode == 2) s->ReadF(&f); else s->WriteF(&f);
}

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

struct Obj { char pad_0[0x28]; unsigned flags; bool F() const { return ((flags >> 3) & 1) != 0; } };

struct HandleRef { int h; HandleRef() : h(0) {} void* Get(unsigned id); };  // 0x48e550

struct BipedProjectileChange {
  static void* operator new(unsigned size);   // 0x71e4a0
  static void operator delete(void* p);
  BipedProjectileChange(Obj* o, int k, Vec3 a, Vec3 b);  // 0x9476d0
  char d[0x34];
};

struct StateOfWorld { void QueueApply(BipedProjectileChange* c); };  // 0x7249d0
extern StateOfWorld* g_stateOfWorld;   // 0x1279074

// FUNCTION: 00726990
void __cdecl Net_SerializeState_RW(int, int, Bitstream* s)
{
  StateOfWorld* sow = g_stateOfWorld;
  unsigned w1 = 0;
  unsigned w2 = 0;
  Vec3 a; a.z = 0.0f;
  Vec3 b;
  s->ReadBits(&w1, 16);
  s->ReadBits(&w2, 16);
  Ser(s, a.y);
  Ser(s, a.x);
  Ser(s, b.x);
  Ser(s, b.y);
  Ser(s, b.z);
  HandleRef r1;
  r1.Get(w1);
  HandleRef r2;
  Obj* o = (Obj*)r2.Get(w2);
  if (o && !o->F())
    sow->QueueApply(new BipedProjectileChange(o, 1, a, b));
}
