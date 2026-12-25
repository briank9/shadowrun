// STATUS: MATCH
// DOES: [HUD] Plays the sound with the event name at offset 0x288, if there is a sound manager.
struct AudioMgr {
  void PostPlayEventName(int a, int b);
};
extern AudioMgr* g_audioMgr;   // DAT_01279030

struct NotifyObj {
  char pad_0[0x288];
  int f288;
  void Obj_NotifyIfEnabled();
};

// FUNCTION: 0090e2c0
void NotifyObj::Obj_NotifyIfEnabled() {
  AudioMgr* m = g_audioMgr;
  if (m != 0) {
    m->PostPlayEventName(f288, 0);
  }
}
