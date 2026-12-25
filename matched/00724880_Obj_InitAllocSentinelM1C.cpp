// STATUS: MATCH
// DOES: [Containers] Creates an empty linked list and three values behind it: -1, a copy of the global value 0x10f1e8c and zero.
extern unsigned g_defaultValue;
unsigned Helper_46c750();
struct Obj {
  char pad_0[4];
  unsigned f4;
  unsigned f8;
  unsigned fc;
  unsigned f10;
  unsigned f14;
  Obj* Init();
};
// FUNCTION: 00724880

Obj* Obj::Init() {
  f4 = Helper_46c750();
  f8 = 0;
  fc = 0xffffffff;
  f10 = g_defaultValue;
  f14 = 0;
  return this;
}
