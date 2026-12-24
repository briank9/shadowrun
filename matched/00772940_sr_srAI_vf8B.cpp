// STATUS: MATCH
// DOES: [AI] Probably: returns a value of the way the character stands or moves now, or 999 when it does not apply.
// NAME: sr::srAI::GetStanceValue
// sr::srAI::vf8B: returns the current state's value (+0x28) when the actor may act, else 999.
struct State { char pad_0[0x28]; float value; };
struct Hnd { int v; };
struct StateTable { State* Get(Hnd h); };              // 0x5be950
struct Sys { StateTable* t; };
struct Mgr { char pad_0[0x3c0]; Sys* sys; };
extern Mgr* g_mgr;                                     // DAT_01279d80

struct Actor {
  bool FindSlot(int* id);                              // 0x952b20
  char pad_0[0x178];
  Hnd h178;
  char pad_17c[0x1e3 - 0x17c];
  bool b1e3;
  char pad_1e4[0x358 - 0x1e4];
  float f358;
  char pad_35c[0x398 - 0x35c];
  int p398;
  char pad_39c[0x404 - 0x39c];
  bool b404;
};

struct srAI {
  char pad_0[0x30];
  double t30;
  char pad_38[0x1d8 - 0x38];
  Actor* actor;
  char pad_1dc[0x330 - 0x1dc];
  double t330;
  bool Busy() const {
    if (t30 - t330 < 1.0) return false;
    if (actor->b1e3) return false;
    if (actor->f358 < 2.0f) return false;
    return actor->p398 == 0;
  }
  float vf8B();
};

// FUNCTION: 00772940
float srAI::vf8B() {
  int id = 0xb;
  if (!actor->FindSlot(&id) && !Busy()) {
    // the manager pointer is read once, before the handle (volatile read)
    if (!actor->b404) return (*(Mgr* volatile*)&g_mgr)->sys->t->Get(actor->h178)->value;
  }
  return 999.0f;
}
