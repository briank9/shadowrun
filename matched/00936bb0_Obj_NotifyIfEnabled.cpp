// STATUS: MATCH
struct AudioMgr {
  void PostPlayEventName(int a, int b);
};
extern AudioMgr* g_audioMgr;   // DAT_01279030

struct NotifyObj {
  char pad_0[0x17c];
  int f17c;
  void Obj_NotifyIfEnabled();
};

// FUNCTION: 00936bb0
void NotifyObj::Obj_NotifyIfEnabled() {
  AudioMgr* m = g_audioMgr;
  if (m != 0) {
    m->PostPlayEventName(f17c, 0);
  }
}
