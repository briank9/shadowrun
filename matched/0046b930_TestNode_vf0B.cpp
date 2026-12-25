// STATUS: MATCH
// DOES: [AI] Does nothing; an empty function; virtual function 11 of Adept::Receiver and 399 more classes.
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

// FUNCTION: 0046b930
void TestNode::vf0B(int) {
}
