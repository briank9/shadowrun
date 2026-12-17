// STATUS: 88.9% original sets esi=this before loading the global fn ptr into edi; ours loads edi first (push order). Sister 00537800 is the same shape. Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
typedef void (__stdcall *Rel37)(void*);
extern Rel37 g_198b288_37;
struct P37 {
  void* a;
  void* b;
  P37* Set(void** x, void** y);
};

// FUNCTION: 00537800
P37* P37::Set(void** x, void** y) {
  void* p = *x;
  a = p;
  Rel37 f = g_198b288_37;
  if (p) f((char*)p - 4);
  void* q = *y;
  b = q;
  if (q) f((char*)q - 4);
  return this;
}
