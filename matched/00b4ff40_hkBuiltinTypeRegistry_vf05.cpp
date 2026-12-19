// STATUS: PARTIAL
// hkBuiltinTypeRegistry::vf05 (00b4ff40)
struct ObjA {
  int pad[3];
  void* m_c;
};
struct ObjB {
  int getName();
};
struct V08 {
  virtual void vf00();
  virtual void vf04();
  virtual void vf08(ObjA* a);
};
struct V0c {
  virtual void vf00();
  virtual void vf04();
  virtual void vf08(ObjB* b, int name);
};
struct V10 {
  virtual void vf00();
  virtual void vf04();
  virtual void vf08(void* p, ObjB* b);
};
struct hkBuiltinTypeRegistry {
  virtual void vf00();
  virtual void vf04();
  virtual V08* vf08();
  virtual V0c* vf0c();
  virtual V10* vf10();
  void registerType(ObjA* a, ObjB* b) {
    V0c* c = vf0c();
    c->vf08(b, b->getName());
    vf08()->vf08(a);
    vf10()->vf08(a->m_c, b);
  }
};
// FUNCTION: 00b4ff40 ?registerType@hkBuiltinTypeRegistry@@QAEXPAUObjA@@PAUObjB@@@Z
void fn(hkBuiltinTypeRegistry* r, ObjA* a, ObjB* b) { r->registerType(a, b); }
