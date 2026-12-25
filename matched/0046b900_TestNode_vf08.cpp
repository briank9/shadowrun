// STATUS: MATCH
// DOES: [Loading] Always returns zero; virtual function 8 of Adept::Receiver and 399 more classes.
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
};

// FUNCTION: 0046b900
int TestNode::vf08(void) {
  return 0;
}
