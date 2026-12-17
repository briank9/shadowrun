// STATUS: 88.6% partial (cl 13.10.3077, /O2 /Gy; was 67.6%)
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Item00a0df70 {
  void Dtor();
  char pad[0x24];
};
struct Obj00a0df70 {
  void* vt;
  char pad4[0xc4 - 4];
  Item00a0df70 items[3];
  void Fn();
};
// FUNCTION: 00a0df70
void Obj00a0df70::Fn() {
  vt = (void*)0xf66c3c;
  char* e = (char*)this + 0x130;
  for (int n = 3; n; --n) { e -= 0x24; ((Item00a0df70*)e)->Dtor(); }
}
