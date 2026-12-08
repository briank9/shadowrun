// STATUS: 24.7% pred hoisted to edi + extra local slot for the esp save in the original (args never reused as homes; likely LTCG); ours is otherwise identical
// VS2005 std::_Pop_heap for 0x150-byte Netlib::Moniker records with a function-pointer predicate.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __cdecl Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct Moniker {
  int a[0xa4 / 4];
  char* s;
  int b[(0x150 - 0xa8) / 4];
  Moniker(const Moniker& o);
  Moniker& operator=(const Moniker& o);
  long* Rc() const { return (long*)(s - 4); }
  ~Moniker() { if (s != 0) { long* p = Rc(); if (InterlockedDecrement(p) == 0) Mem_FreeOrRelease(p, g_heap); } }
};
typedef bool (__cdecl *Pred)(const Moniker&, const Moniker&);

void __cdecl _Adjust_heap(Moniker* first, int hole, int bottom, Moniker val, Pred pred);

// FUNCTION: 00443a60
void __cdecl _Pop_heap(Moniker* first, Moniker* last, Moniker* dest, Moniker val, Pred pred, int*)
{
  *dest = *first;
  _Adjust_heap(first, int(0), int(last - first), val, pred);
}
