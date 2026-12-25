// STATUS: MATCH
// NAME: sr::srPlayerAI::FinishStep
// DOES: [AI] Calls virtual function 2 of the object at offset 0x184, then finishes the step of the base class; virtual function 51 of sr::srPlayerAI.
// sr::srPlayerAI::vf33: calls virtual slot 2 on the child object at +0x184, then tail-calls this->Finish().
namespace sr {
struct Child {
  virtual void v0();
  virtual void v1();
  virtual void v2();
};

struct srPlayerAI {
  char pad_0[0x184];
  Child* child_184;
  void Finish();
  void vf33();
};
}

// FUNCTION: 0089e7f0
void sr::srPlayerAI::vf33() {
  child_184->v2();
  Finish();
}
