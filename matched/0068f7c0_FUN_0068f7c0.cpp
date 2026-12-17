// STATUS: 78.8% original pushes the memset args (0x40, 0, &data) BEFORE the field and vptr stores; ours stores first. Tried body/local/sizeof/order variants.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
void __cdecl Zero40Bytes(void* p, int v, unsigned n);
struct B40 { int a; int b; int c; B40(int x, int y) { a = x; b = y; c = 0; } };
struct Ctor40 : B40 {
  unsigned data[16];
  Ctor40(int x, int y);
  virtual void Vf();
};

// FUNCTION: 0068f7c0
Ctor40::Ctor40(int x, int y) : B40(x, y) { Zero40Bytes(data, 0, 0x40); }
void Ctor40::Vf() {}
