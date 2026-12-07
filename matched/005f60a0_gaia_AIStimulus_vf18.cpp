// STATUS: MATCH
struct Stim { char pad_0[0x492]; char flag; };
struct Target {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void Notify(int kind, Stim* s);
};
struct Owner { char pad_0[0x184]; Target* target; };
struct AIStimulus {
  virtual void vf18(Stim* s);
  char pad_4[4];
  Owner* owner;
};

// FUNCTION: 005f60a0
void AIStimulus::vf18(Stim* s) {
  if (s != 0 && s->flag != 0) {
    owner->target->Notify(4, s);
  }
}
