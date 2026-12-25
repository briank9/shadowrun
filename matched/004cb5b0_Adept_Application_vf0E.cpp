// STATUS: MATCH (x?x:x on the vptr)
// DOES: [Core] Calls virtual function 18 of the object itself; virtual function 14 of the classes that receive messages.
struct Application {
  void vf0E();
};

// FUNCTION: 004cb5b0
void Application::vf0E() {
  typedef void (__thiscall *F)(void*);
  char* o = (char*)this;
  void** vt = *(void***)o;
  vt = vt ? vt : vt;
  ((F)vt[0x12])(o);
}
