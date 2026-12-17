// STATUS: 54.9% the first Mem call's cleanup is deferred in the original (one add esp,0x18 after both); not reproduced
void* __cdecl Mem_98924c(void* p, int v, unsigned int n);
struct Obj {
  char pad_0[0x40];
  void* f40;
  unsigned int f44;
  char pad_48[0x40];
  void* s40;
  void* s44;
  unsigned int f90;
  // FUNCTION: 00654d00
  Obj* __thiscall Init();
};
Obj* Obj::Init() {
  char* s = (char*)this + 0x48;
  Mem_98924c(this, 0, 0x40);
  f40 = s;
  f44 = 0;
  Mem_98924c(s, 0, 0x40);
  s44 = this;
  s40 = 0;
  f90 = 0;
  return this;
}
