// STATUS: MATCH
// DOES: [Debug] Creates the log channel "resource".
void __stdcall FUN_00473020(int a, const void* b);
extern const char g_f1b8ec[];

struct Obj {
  Obj* Reset();
};

// FUNCTION: 0074ba50
Obj* Obj::Reset() {
  FUN_00473020(0, g_f1b8ec);
  return this;
}
