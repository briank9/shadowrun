// STATUS: 20.3% frame and volatile locals; original keeps 2 stack slots (this at ebp-8), tail jmp avoided only partly; arg read via al | improved from 15.4% by flags /Od /Gy (units.py: compilation-unit flags)
// FLAGS: /Od /Gy
struct TransObj {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
  virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
  virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
  virtual void Slot32(char b);
};

class AnimTransHolderState {
public:
  TransObj* FindTrans();
  void Vf21(char b);
};

// FUNCTION: 004a3e50
void AnimTransHolderState::Vf21(char b) {
  AnimTransHolderState* volatile self = this;
  TransObj* volatile t = self->FindTrans();
  if (t != 0) {
    t->Slot32(b);
  }
}
