// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Constructor of an object that holds a block at the device manager, made from given data; counts blocks and bytes.
// NAME: DeviceBlock_ctorData
struct Mgr {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16();
  virtual void Attach(int a, int b, void* node);
};
extern Mgr* g_mgr;
extern int g_count;
extern int g_total;
struct Node {
  int f0; int size; int f8;
  Node* Node_AttachAndNotify(int a, int b);
};
// FUNCTION: 00bccd10
Node* Node::Node_AttachAndNotify(int a, int b) {
  size = b;
  f0 = 0;
  f8 = 1;
  g_mgr->Attach(a, b, this);
  g_count += 1;
  g_total += size;
  return this;
}


