// STATUS: MATCH
// DOES: [Rendering] Draws the recorded steps of a frame.
// NAME: sr::MultipassSnapshot::Execute
bool Net_IsSessionActive();
struct List { bool FindActiveByKey(int key); };
extern List* g_List;
extern char g_Flag19430cc;
extern int g_Flag110128c;
struct Inner { char pad_0[0xc]; int count; };
struct Owner { char pad_0[0x4c]; Inner* inner; };


struct MultipassSnapshot {
  char pad_0[0x2ac];
  int pending;              // 0x2ac
  char pad_2b0[0x2e0 - 0x2b0];
  Owner* owner;             // 0x2e0
  char pad_2e4[0x398 - 0x2e4];
  bool active;              // 0x398
  void RefreshCachedEntry();
  void vf03();
};

// FUNCTION: 007cc8e0
void MultipassSnapshot::vf03() {
  if (Net_IsSessionActive() && pending > 0)
    RefreshCachedEntry();
  bool* pa = &active; *pa = false;
  Owner* o = owner;
  Inner* in = o->inner;
  if (in == 0) return;
  bool empty = in->count == 0;
  if (g_Flag19430cc == 0 && g_Flag110128c == 0) {
    bool found = g_List->FindActiveByKey(1);
    active = !empty || found;
    return;
  }
  active = false;
}
