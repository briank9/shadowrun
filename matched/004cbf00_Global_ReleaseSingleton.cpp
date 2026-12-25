// STATUS: MATCH
// NAME: DisplayStringManager_Destroy
// DOES: [Text] Lets the manager of displayed texts free its texts, destroys it and clears the pointer to it.
struct IA {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
};
struct IB {
  virtual void Del(int flags);
};
extern IA* DAT_01277c2c;
extern IB* DAT_01277c30;

// FUNCTION: 004cbf00
void Global_ReleaseSingleton(void) {
  DAT_01277c2c->s7();
  IB* b = DAT_01277c30;
  DAT_01277c2c = 0;
  if (b != 0) {
    b->Del(1);
  }
  DAT_01277c30 = 0;
}
