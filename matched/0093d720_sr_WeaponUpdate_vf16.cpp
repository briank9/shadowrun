// STATUS: MATCH - the owner key is copied into a full 0x50 byte identifier local (char buffer, hence the cookie)
// DOES: [Network] Works out how urgent the shots of a weapon are for a client; those that hit its own player come first.
// NAME: sr::WeaponUpdate::UpdatePriority
// NOTE: Tn(r.begin) (x ? x : x) is a no-code knob.
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct Id { unsigned lo; unsigned hi; };
struct P48 { char pad[0x48]; };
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
struct Range { int a; Ent** begin; Ent** end; };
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

struct Key : P48, Id {
  Key(const Id& o) : Id(o) {}
  bool Is(const Id& o) const { return lo == o.lo && hi == o.hi; }
};
__forceinline bool WeaponUpdate::Has(Event* e) {
  bool found = false;
  IdHolder* hh = &e->owner->h; Id* id = hh;
  Key my(*id);

  Range r = fields.Get();

  for (Ent** p = Tn(r.begin); p != r.end; ) {
    Ent* o = *p;
    ++p;
    if (!o->ready) o->ResetRunState();
    if ((o->mask & (1 << e->slot)) && o->count > 0) {
      if (my.Is(*AsId(&o->h))) { found = true; break; }
    }
  } 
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
