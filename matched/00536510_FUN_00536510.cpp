// STATUS: MATCH
// DOES: [Rendering] Creates an index buffer that is filled anew while drawing.
// NAME: DirectX::DynamicIB::DynamicIB
struct Mgr {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void d4();
  virtual void d5();
  virtual void d6();
  virtual void d7();
  virtual void d8();
  virtual void d9();
  virtual void d10();
  virtual void d11();
  virtual void d12();
  virtual void d13();
  virtual void d14();
  virtual void d15();
  virtual void d16();
  virtual void d17();
  virtual void d18();
  virtual void d19();
  virtual void d20();
  virtual void d21();
  virtual void d22();
  virtual void d23();
  virtual void d24();
  virtual void d25();
  virtual void d26();
  virtual void d27();
  virtual void d28();
  virtual void d29();
  virtual void d30();
  virtual void d31();
  virtual void d32();
  virtual void d33();
  virtual void Play(int a, int b, int c, int d, void* p);
};
extern Mgr* g_mgr;
extern int g_count;
struct Snd {
  int a;
  int b;
  unsigned short id;
  unsigned short z;
  unsigned char flag;
  Snd* Init(unsigned short x);
};
// FUNCTION: 00536510
Snd* Snd::Init(unsigned short x) {
  id = x;
  a = 0;
  b = 1;
  z = 0;
  flag = 1;
  g_mgr->Play(x * 2, 0x208, 0x65, 0, this);
  g_count++;
  return this;
}
