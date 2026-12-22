// STATUS: 92.3% - old hacks removed, natural source form; add ecx,0x90; push ecx vs lea edx,[ecx+0x90]; push edx
struct RefPtr { void* p; ~RefPtr(); };
struct Tb { int d; };
RefPtr __stdcall RefPtr_AssignFromTable(Tb* table, int c);
struct Fwd {
  char pad_0[0x90]; Tb tb;
  RefPtr Forward(int p2);
};
// FUNCTION: 00745090
RefPtr Fwd::Forward(int p2) {
  return RefPtr_AssignFromTable(&tb, p2);
}
