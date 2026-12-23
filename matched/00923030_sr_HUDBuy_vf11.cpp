// STATUS: MATCH
// DOES: [HUD] Moves the buy menu selection up or down from stick input, with a 0.15 second repeat delay and a sound.
// sr::HUDBuy::vf11: stick input; after a 0.15 s repeat delay steps the selection index up/down,
// refreshes the shown entry, stamps the time and plays the HUD sound.
// NOTE: J_ is a value join without code; it only steers register choice.
struct Clock { char pad_0[0x30]; double time; };
extern Clock* g_clock;                 // 0x0126deec
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Audio { void PostPlayEventName(const char* name, int a); };
extern Audio* g_audio;                 // 0x01279030
struct Table { void* Lookup(); };
struct Owner { char pad_0[0x460]; Table tbl; };
struct HUDBuy {
  void* vtbl;
  char pad_4[0x8];
  bool flag_0c;
  char pad_d[0xb];
  Owner* owner_18;
  char pad_1c[0xbc - 0x1c];
  const char* sound_bc;
  char pad_c0[0xe0 - 0xc0];
  int index_e0;
  int pad_e4;
  double lastTime_e8;
  void StepState(void* entry);
  bool vf11(int a, float x, bool b);
};

// FUNCTION: 00923030
bool HUDBuy::vf11(int a, float x, bool b) {
  if (!flag_0c) return false;
  if (!(g_clock->time - lastTime_e8 < 0.15f) && !b) {
    if (x > 0.25f) {
      ++index_e0;
      StepState(owner_18->tbl.Lookup());
      lastTime_e8 = g_clock->time;
    } else { if (!(x < -0.25f)) return true;
      --index_e0;
      StepState(owner_18->tbl.Lookup());
      lastTime_e8 = J_(g_clock)->time;
    }
    if (g_audio) g_audio->PostPlayEventName(sound_bc, 0);
  }
  return true;
}
