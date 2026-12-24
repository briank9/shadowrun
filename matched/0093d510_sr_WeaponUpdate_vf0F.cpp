// STATUS: MATCH
// DOES: [Network] Tells whether shots of a weapon wait for a client and enough time has passed to send them.
// NAME: sr::WeaponUpdate::IsDue
// sr::WeaponUpdate::vf0F: true if enough time has passed since the slot's last use (minus a per-type delay) and
// any entry of the list fetched from the member at +0x278 has the slot's bit set.
struct Range { int a; unsigned** begin; unsigned** end; };
struct Fields { Range Get(); };
struct Event { double time; char pad_8[0x48]; int slot; };
extern float g_WeaponDelay[];

struct WeaponUpdate {
  char pad_0[0x90];
  double lastTime[0x3d];
  Fields fields;
  bool vf0F(Event* e, int type);
};

// FUNCTION: 0093d510
bool WeaponUpdate::vf0F(Event* e, int type) {
  if (e->time - lastTime[e->slot] - g_WeaponDelay[type] > -0.05) {
    Range r = fields.Get();
    unsigned** p = r.begin;
    while (p != r.end) {
      unsigned** q = p;
      ++p;
      if (**q & (1 << e->slot)) return true;
    }
  }
  return false;
}
