// STATUS: MATCH Resolve returns ((HandleEntry&)e).obj, the 00967180 fix (handle sweep)
// DOES: [AI] Probably: interrupts the current order of a character and the two behaviours it runs.
// NAME: sr::State_Obey::Interrupt
struct HandleEntry { struct HObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10();
  virtual void Notify(int a, void* who);   // +0x44
};

struct HObj { Target* Vec_GetAtIndexOrNull(int idx); };

__forceinline HObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct Lookup { int Table_LookupByLow16B(); };
struct Hnd { unsigned h; __forceinline HObj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };

struct Anim {
  virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03();
  virtual void a04(); virtual void a05(); virtual void a06(); virtual void a07();
  virtual void a08(); virtual void a09(); virtual void a0a(); virtual void a0b();
  virtual void a0c(); virtual void a0d(); virtual void a0e(); virtual void a0f();
  virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13();
  virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17();
  virtual void a18(); virtual void a19(); virtual void a1a(); virtual void a1b();
  virtual void a1c(); virtual void a1d(); virtual void a1e(); virtual void a1f();
  virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
  virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27();
  virtual void a28(); virtual void a29(); virtual void a2a(); virtual void a2b();
  virtual void a2c(); virtual void a2d(); virtual void a2e(); virtual void a2f();
  virtual void a30(); virtual void a31(); virtual void a32();
  virtual void Stop();   // +0xcc
};

struct State_Obey {
  virtual void s00();
  virtual void s01();
  virtual void s02();
  virtual void s03();
  virtual void s04();
  virtual void s05();
  virtual void s06();
  virtual void s07();
  virtual void s08();
  virtual void s09();
  virtual void s0a();
  virtual void s0b();
  virtual void s0c();
  virtual void s0d();
  virtual void s0e();
  virtual void s0f();
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual void s18();
  virtual void s19();
  virtual void s1a();
  virtual void s1b();
  virtual void s1c();
  virtual void s1d();
  virtual void s1e();
  virtual void s1f();
  virtual void s20();
  virtual void s21();
  virtual void s22();
  virtual void s23();
  virtual void s24();
  virtual void s25();
  virtual void s26();
  virtual void s27();
  virtual void s28();
  virtual void s29();
  virtual void s2a();
  virtual void s2b();
  virtual void s2c();
  virtual void s2d();
  virtual void s2e();
  virtual void s2f();
  virtual void s30();
  virtual void s31();
  virtual void s32();
  virtual void vf33();
  char pad_4[0x1c];
  Lookup lk;         // +0x20
  char pad_24[0x1c];
  unsigned h;        // +0x40
  int idx;           // +0x44
  int pad_48;
  Anim* a;           // +0x4c
  Anim* b;           // +0x50
  int Get20() { return lk.Table_LookupByLow16B(); }
  HObj* Get40() { return Resolve(&g_HandleTable[h & 0xffff], h); }
};

// FUNCTION: 00823530
void State_Obey::vf33()
{
  HObj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (!o) return;
  int r = lk.Table_LookupByLow16B();
  Target* t = o->Vec_GetAtIndexOrNull(idx);
  if (t) t->Notify(r, this);
  if (a) a->Stop();
  if (b) b->Stop();
}
