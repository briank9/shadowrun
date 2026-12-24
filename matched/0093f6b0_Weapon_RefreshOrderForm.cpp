// STATUS: MATCH
// DOES: [Weapons] The server orders the standard weapon for a character and hands it over when it is made.
// NAME: sr::Biped::OrderStartWeapon
// Weapon_RefreshOrderForm: when the global flag (+0x10d) is set and the owner's team pair (+0x628) is not the
// "no team" pair, creates an OrderFormWeapon for this weapon, links it and posts it.
struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Globals { char pad_0[0x10d]; bool flag; };
extern Globals* g_Globals;                         // 0x1279074

struct Owner { char pad_0[0x628]; Pair team; };
struct Hnd { unsigned h; Owner* Get(); };          // 0x6fd750

struct Weapon;
void __cdecl OrderFormWeapon_AddCallback();        // 0x891e00
void* operator new(unsigned size);                 // 0x4014fb

namespace sr {
struct OrderFormWeapon {
  virtual void v0(); virtual void v1();
  virtual void Post();
  OrderFormWeapon(Pair* team, int a, int b, int c, int d, Weapon* w, void (__cdecl* cb)());  // 0x888c50
  void SetLink(Weapon* w, int kind);               // 0x888c90
  char pad_4[0x6c];
};
}

struct Weapon {
  char pad_0[0x1c];
  Hnd owner;
  void RefreshOrderForm();
};

// FUNCTION: 0093f6b0
void Weapon::RefreshOrderForm() {
  bool on = *(volatile bool*)&g_Globals->flag; if (on) {
    Owner* ow = owner.Get();
    if (!(ow->team == g_NoTeam)) {
      sr::OrderFormWeapon* o = new sr::OrderFormWeapon(&ow->team, 1, 0, 0, 0, this, OrderFormWeapon_AddCallback);
      o->SetLink(this, 7);
      o->Post();
    }
  }
}
