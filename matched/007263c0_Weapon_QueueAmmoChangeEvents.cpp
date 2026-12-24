// STATUS: MATCH
// DOES: [Network] The server handles a character that takes the ammunition out of another weapon of the same kind.
// NAME: NetHandle_SuckAmmo
struct Bitstream {
  void ReadBits(unsigned* v, int n);   // 0x65d610
  void ReadSigned(int* v, int n);      // 0x65da30
};

struct Obj { char pad_0[0x20]; int a; int b; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct Sub { int Get(); };            // 0x6fd750
struct Sub2 { int Find(); };          // 0x720cf0

struct Weapon {
  char pad_0[0x1c];
  Sub sub;                             // +0x1c
  bool IsActive(int v);                // 0x8dc880
  unsigned* GetSlot(unsigned char i);  // 0x93f0a0
};

struct Owner {
  char pad_0[0x20];
  int a; int b;
  char pad_28[0x440 - 0x28];
  Sub2 sub2;                           // +0x440
  int Ordinal();                       // 0x890d70
  bool HasHandle();                    // 0x88e160
};

struct HandleRef { int h; HandleRef() : h(0) {} void* Get(unsigned id); };  // 0x48e550

struct WeaponAmmoChange {
  static void* operator new(unsigned size);   // 0x71e4a0
  static void operator delete(void* p);
  WeaponAmmoChange(Owner* o, Obj* w, int n);  // 0x948910
  char d[0x20];
};

struct StateOfWorld { void QueueApply(WeaponAmmoChange* c); };  // 0x7249d0
extern StateOfWorld* g_stateOfWorld;   // 0x1279074

// FUNCTION: 007263c0
void __cdecl Weapon_QueueAmmoChangeEvents(int, int, Bitstream* s)
{
  StateOfWorld* sow = g_stateOfWorld;
  unsigned w2 = 0;
  unsigned w1 = 0;
  s->ReadBits(&w1, 16);
  s->ReadBits(&w2, 16);
  int n;
  s->ReadSigned(&n, 32);
  HandleRef r1;
  Weapon* wp = (Weapon*)r1.Get(w1);
  HandleRef r2;
  Owner* ow = (Owner*)r2.Get(w2);
  if (!wp || !ow) return;
  if (!wp->IsActive(wp->sub.Get())) return;
  ow->sub2.Find();
  for (unsigned char i = 0; i < 4; i++) {
    unsigned* ph = wp->GetSlot(i);
    Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o && o->a == ow->a && o->b == ow->b) {
      int k = ow->Ordinal();
      if (!ow->HasHandle() && k) {
        if (n > k) n = k;
        sow->QueueApply(new WeaponAmmoChange(ow, o, n));
      }
    }
  }
}
