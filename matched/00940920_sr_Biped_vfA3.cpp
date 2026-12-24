// STATUS: MATCH
// DOES: [Weapons] A character loses all weapons: the server lets it drop them, or removes them in special cases.
// NAME: sr::Biped::DropAllWeapons
// sr::Biped::vfA3 (DropAllWeapons): for each of the 4 weapon slot handles (+0x838) queue a BipedWeaponChange,
// or (when flags 0x9c9/0x9ca are set) call the weapon's vf 0x54 and clear the slot.
struct Weapon {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void Drop();                           // +0x54
  char pad_4[0x28 - 4];
  unsigned flags;                                // +0x28
  bool Bit3() const { return (flags >> 3) & 1; }
};

struct BipedWeaponChange {
  static void* operator new(unsigned n);         // 0x71e4a0
  static void operator delete(void* p);
  int d[7];
  BipedWeaponChange(Weapon* w);                  // 0x9476a0
};

struct World {
  char pad_0[0x10d];
  bool active;
  void QueueApply(BipedWeaponChange* c);         // 0x7249d0
};
extern World* g_world;                           // 0x1279074

struct Slot { unsigned char v; };
void Log(const char* fmt, ...);                  // 0x88e430

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveH2(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct Biped {
  char pad_0[0x1c];
  struct H { unsigned h; int Get(); } hnd;       // +0x1c, 0x6fd750
  char pad_20[0x838 - 0x20];
  unsigned slots[4];                             // +0x838
  bool Flag9c9(int v);                           // 0x7ab1a0
  bool Flag9ca(int v);                           // 0x7ab1b0
  void vfA3();
};

// FUNCTION: 00940920
void Biped::vfA3() {
  World* w = g_world;
  bool a = w->active; if (a) {
    int e = hnd.Get();
    Slot i;
    i.v = 0;
    unsigned* p = slots;
    do {
      Weapon* wp = (Weapon*)ResolveH2(&g_HandleTable[*p & 0xffff], *p);
      if (wp && !wp->Bit3()) {
        if (!Flag9c9(e) && !Flag9ca(e)) {
          Log("Biped::DropAllWeapons; drop weapon", this, wp, i);
          w->QueueApply(new BipedWeaponChange(wp));
        } else {
          wp->Drop();
          *p = 0;
        }
      }
      ++i.v;
      ++p;
    } while (i.v < 4);
  }
}
}
