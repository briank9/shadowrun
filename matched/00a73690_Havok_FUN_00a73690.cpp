// STATUS: MATCH
// Havok ctor: float store (x87, no SSE2) into a non-polymorphic base at +4, then vptr, then v.
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of a collector for contact points that stores one value; its early-out distance starts at the largest number.
// NAME: hkCdPointCollector_ctorForward_00a73690
struct Holder_a73690 { float f; Holder_a73690() { f = 3.402820018375656e+38f; } };
struct Q_a73690 : Holder_a73690 {
  virtual void vf();
  int v;
  Q_a73690(int x);
};
// FUNCTION: 00a73690
Q_a73690::Q_a73690(int x) : v(x) {}
