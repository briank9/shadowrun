// STATUS: MATCH
// DOES: [Effects] Starts the further effects of an effect whose moment has come in this frame.
// NAME: sr::srEvent::StartDueSubEffects
// Timer_ForEachInWindow: queue a form event for every slot whose time falls in [now, now+dt], then advance now.
struct Slot { int a, b; float time; int d, e, f; };     // 0x18
struct Form { int a, b, c; };                           // 0xc
struct Owner { char pad_0[0x110]; Slot* slots; int count; };

namespace sr {
struct srEvent {
  char pad_0[0x230];
  Form* forms;           // +0x230
  char pad_234[0x27c - 0x234];
  float now;             // +0x27c
  void QueueFormEvent(Slot* s, Form* f);   // 0x7fccc0
  void ForEachInWindow(Owner* o, float dt);
};

// FUNCTION: 007fce50
void srEvent::ForEachInWindow(Owner* o, float dt) {
  for (int i = 0; i < o->count; i++) {
    Slot* s = &o->slots[i];
    float t = s->time;
    if (t >= now && t <= (float)(now + dt))
      QueueFormEvent(s, &forms[i]);
  }
  now += dt;
}
}
