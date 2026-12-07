// STATUS: 15.4% original has a 4-slot frame: push ecx local set to 0 at [esp+0x10] plus a push esi before the call, the callee looks like it takes 4 stack words; not resolved
void __stdcall RefPtr_AssignFromTable(int a, void* table, int c);
struct Fwd {
  char pad_0[0x90];
  int Forward(int p1, int p2);
};

// FUNCTION: 00745090
int Fwd::Forward(int p1, int p2) {
  RefPtr_AssignFromTable(p1, (char*)this + 0x90, p2);
  return p1;
}
