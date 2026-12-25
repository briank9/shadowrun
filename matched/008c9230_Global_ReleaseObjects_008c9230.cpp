// STATUS: MATCH
// DOES: [App] Destroys the global object that listens for items to pick up and the class entry of sr::BipedGlue and clears both pointers.
// Global_ReleaseObjects_008c9230 (008c9230)
struct A {
  virtual void vf00();
  virtual void vf04();
  virtual ~A() {}
};
struct B {
  virtual ~B() {}
};
extern A* g_01959e90;
extern B* g_01959e94;
// FUNCTION: 008c9230 _Global_ReleaseObjects_008c9230
extern "C" void Global_ReleaseObjects_008c9230() {
  if (g_01959e90) {
    delete g_01959e90;
  }
  g_01959e90 = 0;
  if (g_01959e94) {
    delete g_01959e94;
  }
  g_01959e94 = 0;
}
