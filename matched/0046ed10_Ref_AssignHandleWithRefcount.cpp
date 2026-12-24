// STATUS: MATCH
// DOES: [Core] Copies a record of a 16-byte key, a shared text and a number.
// NAME: KeyTextRecord_Assign_0046ed10
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long *);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long *);
extern void *g_heap;
void __stdcall Mem_FreeOrRelease(void *p, void *heap);

struct Ref {
  int a, b, c, d;
  long *data;
  int e;
  Ref &operator=(const Ref &r);
};

// FUNCTION: 0046ed10
Ref &Ref::operator=(const Ref &r) {
  a = r.a;
  b = r.b;
  c = r.c;
  d = r.d;
  if (data && InterlockedDecrement(data - 1) == 0)
    Mem_FreeOrRelease(data - 1, g_heap);
  data = r.data;
  if (data)
    InterlockedIncrement(data - 1);
  e = r.e;
  return *this;
}
