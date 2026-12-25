// STATUS: MATCH
// DOES: [AI] Always returns zero; virtual function 9 of Adept::Receiver and 399 more classes.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct TestNode {
  virtual void vf00(void);
  virtual void vf01(void);
  virtual void vf02(void);
  virtual void vf03(void);
  virtual void vf04(void);
  virtual void vf05(void);
  virtual void vf06(void);
  virtual void vf07(void);
  virtual int vf08(void);
  virtual int vf09(void);
  virtual void vf0A(int);
  virtual void vf0B(int);
};

// FUNCTION: 0046b910
int TestNode::vf09(void) {
  return 0;
}
