// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: MATCH
// Member init: 10-byte packed key copied from src, a sub-object built by an out-of-line thiscall, two trailing dwords, returns this.
#pragma pack(push, 2)
struct Key10 { __int64 a; short b; };
#pragma pack(pop)
struct Sub68 { void Set(int v); int d[0x68 / 4]; };
struct Obj {
  Key10 key;
  Sub68 sub;
  int t74;
  int t78;
  Obj* Init(const Key10* src, int a2, int a3, int a4);
};
// FUNCTION: 00639fc0
Obj* Obj::Init(const Key10* src, int a2, int a3, int a4) {
  key = *src;
  sub.Set(a2);
  t74 = a4;
  t78 = a3;
  return this;
}
