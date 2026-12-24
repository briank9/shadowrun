// STATUS: MATCH
// DOES: [Animation] Starts the change of a speed blender to another animation.
// NAME: Anim::AnimLimitedSpeedBlender::StartTransition
extern int g_tree;                                     // DAT_01277a18

struct Node { bool IsAncestorOf(int t); };
struct Slot { int pad_0; Node* node; };               // node at +4
struct Clip {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13();
  virtual float GetTime();                             // +0x38
};
struct Entry { int pad_0; int pad_4; Clip* clip; };   // clip at +8

struct Anim {
  char pad_0[0x8];
  Entry* entries[18];                                  // +0x08
  int cur;                                             // +0x50
  int pad_54;
  float f58;                                           // +0x58
  int idx;                                             // +0x5c
  int state;                                           // +0x60
  float limit;                                         // +0x64
  char pad_68[0x84 - 0x68];
  float f84;                                           // +0x84
  bool SelectNearestKeyframe();
  void UpdateStateMachine(float t);
  void UpdateTimedState(bool active);
};

// FUNCTION: 004ac8f0
void Anim::UpdateTimedState(bool active) {
  if (active) {
    Entry* e = entries[cur];
    Slot* s = (Slot*)entries[idx];
    if (s->node->IsAncestorOf(g_tree)) {
      bool b = SelectNearestKeyframe();
      float t = e->clip->GetTime();
      if (t >= limit && !b) {
        state = 3;
        UpdateStateMachine(0.0f);
      } else {
        state = 1;
        f84 = limit;
      }
    } else {
      f58 = 0.0f;
      state = 2;
    }
  } else {
    f58 = 0.0f;
    state = 2;
  }
}
