// STATUS: MATCH
// DOES: [Audio] Plays the timed announcements of the round when their time has come.
// NAME: sr::srGameType::PlayTimedSounds
// Event_DispatchPendingTimers: walk pending timers, post the audio event of each that is due
struct Audio { int PostPlayEventName(int id, int flags); };
extern Audio* g_audio_1279030;

struct Timer {
  char pad_0[0xc];
  int eventName;   // 0xc
  int group;       // 0x10
  float time;      // 0x14
  char useDelta;   // 0x18
  char fired;      // 0x19
  char pad_1a[2];
  int team;        // 0x1c
};


struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
  virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41();
  virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
  virtual float GetTime();   // 0x130
  float GetVirtualDelta();   // 0x51da50

  char pad_4[0xa4];
  int group;                 // 0xa8
  char pad_ac[0x1c];
  int team;                  // 0xc8
  char pad_cc[0x120];
  Timer** timersBegin;       // 0x1ec
  Timer** timersEnd;         // 0x1f0
  void DispatchPendingTimers();
};

// FUNCTION: 00756920
void Obj::DispatchPendingTimers() {
  Timer** end = timersEnd;
  for (Timer** it = timersBegin; it != end; ++it) {
    Timer* t = *it;
    if (t->fired) continue;
    if (t->group != group) continue;
    if (t->team != -1 && t->team != team) continue;
    if (t->useDelta) {
      if (GetVirtualDelta() >= t->time && g_audio_1279030) {
        g_audio_1279030->PostPlayEventName(t->eventName, 0);
        t->fired = 1;
      }
    } else {
      if (GetTime() <= t->time && g_audio_1279030) {
        g_audio_1279030->PostPlayEventName(t->eventName, 0);
        t->fired = 1;
      }
    }
  }
}
