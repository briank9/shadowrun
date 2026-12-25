// STATUS: MATCH (100.0%, 68/68 bytes)
// DOES: [Menus] Returns whether the text of the filter occurs in the name of an entry; false when the filter is empty or blank.
// FUNCTION: 0x00456a60
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Sub34 { bool Test(); };
struct Target { int Do(Sub34* s, int z); };
struct Owner {
  char p0[0x34];
  Sub34 s;
  bool Fn(void* arg);
};
static __forceinline bool Check456(Sub34* s, void* arg) {
  return s->Test() || ((Target*)((char*)arg + 0xc))->Do(s, 0) != -1;
}
bool Owner::Fn(void* arg) {
  return !Check456(&s, arg);
}
