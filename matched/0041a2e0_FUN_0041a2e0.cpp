// STATUS: 25.6% XUI-style factory (new 0x54 + inline field zeroing + singleton store); store order differs
typedef long HRESULT;
void* __stdcall Mem_Alloc4665(unsigned int size, void* heap);   // 0x4665d0
extern void* g_uiHeap18;                                        // 0x11e18b8
extern char vt_f0b954;                                          // 0xf0b954
struct Obj54 {
  void* vp;            // +0x00
  void* m_h;           // +0x04
  int f8, fc, f10, f14, f18, f1c, f20;
  unsigned char b24;
  unsigned char b25;
  int f28;
  int f2c;
  int f30;
  unsigned char b34;
  int f38;
  char pad3c[0x10];
  int f4c;
  unsigned char b50;
};
extern Obj54* g_obj54;                                          // 0x11e2300
// FUNCTION: 0041a2e0
HRESULT __stdcall CreateObj54(void* hObj, void** ppv) {
  *ppv = 0;
  Obj54* p = (Obj54*)Mem_Alloc4665(0x54, g_uiHeap18);
  if (p == 0) return 0x8007000e;
  p->f8 = 0; p->fc = 0; p->f10 = 0; p->f14 = 0; p->f18 = 0; p->f1c = 0; p->f20 = 0;
  p->f2c = 4;
  p->f30 = 4;
  p->f38 = 0;
  p->b34 = 0;
  p->b25 = 0;
  p->f4c = 0;
  p->b50 = 0;
  p->vp = &vt_f0b954;
  g_obj54 = p;
  p->b24 = 0;
  p->m_h = hObj;
  *ppv = p;
  return 0;
}
