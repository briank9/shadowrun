// STATUS: MATCH
// FLAGS: /O2 /Gy
void __stdcall Mem_FreeOrRelease(void* p, void* q);
extern char HeapSection_vftable[];
extern void* DAT_011e86d8;

namespace Generic {
struct HeapSection {
  void* vftable;      // 0x00
  unsigned f4;        // 0x04
  unsigned f8;        // 0x08
  unsigned fc;        // 0x0c
  unsigned f10;       // 0x10
  unsigned f14;       // 0x14
  HeapSection* vf00(unsigned char param_2);
};
}

// FUNCTION: 00bc6b10
Generic::HeapSection* Generic::HeapSection::vf00(unsigned char param_2)
{
  vftable = HeapSection_vftable;
  f4 = 0;
  f8 = 0;
  fc = 0;
  f10 = 0;
  f14 = 0;
  if ((param_2 & 1) != 0) {
    void* t = DAT_011e86d8;
    Mem_FreeOrRelease(this, t);
  }
  return this;
}
