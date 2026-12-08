// STATUS: 90.2% logic/branches/frame size match; ebx/ebp swap (this vs key.lo), hi spill slot below the Range local (orig above it), loop entry loads begin via eax
struct Id { unsigned lo; unsigned hi; };
struct P48 { int pad[0x12]; };
struct IdHolder : P48, Id {};
struct Ent {
  unsigned mask;
  unsigned count;
  char pad_8[0x80];
  bool ready;
  char pad_89[7];
  IdHolder h;
  void ResetRunState();
};
inline Id* AsId(IdHolder* h) { return h; }
struct Owner { char pad_0[0x48]; IdHolder h; };
struct Range { int a; Ent** begin; Ent** end; char store[0x4c]; };
struct Fields { Range Get(); };
struct Event { double time; char pad_8[0x48]; int slot; char pad_54[0x20]; Owner* owner; };
struct Timing { unsigned max0; int base0; unsigned max1; int base1; };
extern Timing g_timing[];

struct WeaponUpdate {
  char pad_0[0x60];
  unsigned value;
  int type;
  unsigned* amounts;
  char pad_6c[0x278 - 0x6c];
  Fields fields;
  void vf16(Event* e);
  bool Has(Event* e);
};

__forceinline bool WeaponUpdate::Has(Event* e) {
  volatile bool found = false;
  IdHolder* hh = &e->owner->h;
  Id* id = hh;
  unsigned lo = id->lo;
  unsigned hi = id->hi;
  Range r = fields.Get();
  Ent** p = r.begin;
  if (p != r.end) do {
    Ent* o = *p;
    ++p;
    if (!o->ready) o->ResetRunState();
    if ((o->mask & (1 << e->slot)) && o->count > 0) {
      Id* oid = AsId(&o->h);
      if (lo == oid->lo && hi == oid->hi) return true;
    }
  } while (p != r.end);
  return found;
}

// FUNCTION: 0093d720
void WeaponUpdate::vf16(Event* e) {
  if (value != 0) {
    bool found = Has(e);
    unsigned mx = g_timing[type].max0;
    int base = g_timing[type].base0;
    if (found) { mx = g_timing[type].max1; base = g_timing[type].base1; }
    unsigned v = amounts[e->slot];
    unsigned c = v > mx ? mx : v;
    value = (600 - base) * c / mx + base + 200;
  }
}
