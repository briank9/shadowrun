// STATUS: 51.3% original keeps the zero in eax (stores eax then xor eax,eax) and loads the global into ecx; ours uses ecx for the zero and eax for the global
extern unsigned g_defaultValue;                        // DAT_010f1e8c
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
  unsigned z = 0;
  f8 = z;
  fc = 0xffffffff;
  unsigned d = g_defaultValue;
  f14 = z;
  f10 = d;
  return this;
}
