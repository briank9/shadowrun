// STATUS: MATCH
// DOES: [App] Ends the game: closes the match, sets the state to 0 and destroys the object at offset 0xe4.
struct Obj { virtual void* d(int); };
struct Base {
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26();
  virtual void vf27();
  virtual void b28(); virtual void b29(); virtual void b30(); virtual void b31(); virtual void b32(); virtual void b33(); virtual void b34(); virtual void b35(); virtual void b36(); virtual void b37(); virtual void b38(); virtual void b39(); virtual void b40(); virtual void b41(); virtual void b42(); virtual void b43(); virtual void b44();
  virtual void vf45(int);
  virtual void vf46();
};
struct Application : Base {
  char pad[0xe4 - 4];
  Obj* obj_e4;
  void vf19();
};
// FUNCTION: 004ca160
void Application::vf19() {
  vf27();
  vf45(0);
  vf46();
  if (obj_e4) obj_e4->d(1);
  obj_e4 = 0;
}
