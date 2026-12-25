// STATUS: MATCH
// DOES: [App] Calls Menu_SetStateAndCursor of the program with two values.
struct Ctl {
  void SetStateFlags(unsigned long a, unsigned long b);
};

extern Ctl* g_1277b7c;

// FUNCTION: 00713d90
void Thunk_00712180(unsigned long a, unsigned long b) {
  g_1277b7c->SetStateFlags(a, b);
}
