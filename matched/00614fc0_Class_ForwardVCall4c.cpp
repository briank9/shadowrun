// STATUS: MATCH
// DOES: [Physics] Wakes a body up and calls virtual function 19 of its motion (offset 0xa0).
// hkpRigidBody::applyForce forwarder: activate(); getRigidMotion()->v19(...) (stack args forwarded by the tail jmp)
struct V4 { float x, y, z, w; };
// 4-byte wrapper (hkSimdReal-like): a plain float by value is reloaded/re-pushed via fld/fstp (21.4%)
struct Real { float v; };
struct Motion {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(Real f, const V4& a);
};
struct M2 : Motion {};
struct Wrap {
  char pad_0[0xa0];
  Motion m_motion;
  void Helper();
  Motion* getRigidMotion() const { return const_cast<Motion*>(&m_motion); }
  void ForwardVCall4c(Real f, const V4& a);
};
// FUNCTION: 00614fc0
void Wrap::ForwardVCall4c(Real f, const V4& a) {
  Helper();
  getRigidMotion()->v19(f, a);
}
