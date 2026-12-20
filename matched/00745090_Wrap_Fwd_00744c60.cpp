// STATUS: 92.3% add ecx,0x90; push ecx vs lea edx,[ecx+0x90]; push edx
// FLAGS: /O2 /Gy
struct RefPtr { void* p; };
void __stdcall RefPtr_AssignFromTable(RefPtr* out, void* table, int c);
struct Fwd {
  char pad_0[0x90];
  RefPtr Forward(int p2);
};
// FUNCTION: 00745090
RefPtr Fwd::Forward(int p2) {
  volatile int flag = 0;
  RefPtr r;
  RefPtr_AssignFromTable(&r, (char*)this + 0x90, p2);
  return r;
}
