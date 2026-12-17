// STATUS: 88.9% original sets esi=this before loading the global fn ptr into edi; ours loads edi first (push order). Sister 00537800 is the same shape. Partial.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
typedef void (__stdcall *Rel45)(void*);
extern Rel45 g_198b288;
struct P45 {
  void* a;
  void* b;
  P45* Set(void** x, void** y);
};

// FUNCTION: 0045d7a0
P45* P45::Set(void** x, void** y) {
  void* p = *x;
  a = p;
  Rel45 f = g_198b288;
  if (p) f((char*)p - 4);
  void* q = *y;
  b = q;
  if (q) f((char*)q - 4);
  return this;
}
