// STATUS: 45.1% hand-written vector erase loop; original CSEs p+1 into ecx without strength-reducing it, ours either folds it (this) or strength-reduces it into ebp (std::vector erase)
// Obj_RemoveMatchingFromList: advance every entry of the pointer vector at +0xd4 (first +0xd8, last +0xdc) by dt (0x97b520); entries that report false are erased (memmove_s) and deleted.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <string.h>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct Str {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~Str() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
};
struct Fade {
  int f_0;
  Str name;     // +4
  bool Advance(float dt);                    // 0x97b520
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct Owner {
  char pad_0[0xd8];
  Fade** first;  // +0xd8
  Fade** last;   // +0xdc
  void Update(float dt);
};
// FUNCTION: 008e5680
void Owner::Update(float dt) {
  Fade** p = first;
  while (p != last) {
    Fade* f = *p;
    if (!f->Advance(dt)) {
      int n = last - (p + 1);
      if (n > 0) memmove_s(p, n * sizeof(Fade*), p + 1, n * sizeof(Fade*));
      --last;
      delete f;
    } else p = p + 1;
  }
}
