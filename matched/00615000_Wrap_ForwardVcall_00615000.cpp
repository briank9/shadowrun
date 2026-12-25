// STATUS: MATCH
// DOES: [Physics] Wakes a body up and calls virtual function 16 of its motion (offset 0xa0).
// hkpRigidBody::applyLinearImpulse(imp) { activate(); getRigidMotion()->applyLinearImpulse(imp); }
struct V4 { float x, y, z, w; };
struct Motion {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void applyLinearImpulse(const V4& imp);
};
struct Wrap {
  char pad_0[0xa0];
  Motion m_motion;
  void Helper();
  Motion* getRigidMotion() const { return const_cast<Motion*>(&m_motion); }
  void ForwardVcall(const V4& imp);
};
// FUNCTION: 00615000
void Wrap::ForwardVcall(const V4& imp) {
  Helper();
  getRigidMotion()->applyLinearImpulse(imp);
}
