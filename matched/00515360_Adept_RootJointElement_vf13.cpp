// STATUS: 77.5% byte score from ReleaseIfValid (hh reused as Release index) + knobs J_(e.tag); insn only 83.6 - the cleaner 51.7% base (insn 91.2, one +0x20c reload vs orig mov eax,ecx) is matched/scratch/retry2_2107_00515360_orig.cpp
// Adept::RootJointElement::vf13: JointElement::vf13, then releases every live handle reference in the element array
// (+0x1f0, ushort count +0x1f4), the single reference +0x20c and the array at +0x230 (ushort count +0x234).
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct RefObj {
  char pad_0[0xc];
  long refs;
  void Destroy();                                   // 0x46d8c0
};
struct HandleEntry { RefObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline RefObj* ResolveA(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  RefObj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline RefObj* ResolveB(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  RefObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct HRef {
  unsigned h;
  __forceinline bool IsValid() { return ResolveA(&g_HandleTable[h & 0xffff], h) != 0; }
  __forceinline bool IsValidB() { return ResolveB(&g_HandleTable[h & 0xffff], h) != 0; }
  __forceinline void ReleaseIfValid() {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    RefObj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = J_(e.tag);
    unsigned __int64 b = hh;
    RefObj* r = 0; if (a == b) r = e.obj; if (r != 0) {
      RefObj* p = ResolveB(&g_HandleTable[hh & 0xffff], h);
      if (p != 0 && InterlockedDecrement(&p->refs) == 0) p->Destroy();
      h = 0;
    }
  }

  __forceinline void Release() {
    RefObj* p = ResolveB(&g_HandleTable[h & 0xffff], h);
    if (p != 0 && InterlockedDecrement(&p->refs) == 0) p->Destroy();
    h = 0;
  }
};

namespace Adept {
struct JointElement { void vf13(); };              // 0x5180c0
struct RootJointElement : JointElement {
  char pad_0[0x1f0];
  HRef* elemArray;                                  // +0x1f0
  unsigned short elemCount;                         // +0x1f4
  char pad_1f6[0x20c - 0x1f6];
  HRef ref_20c;                                     // +0x20c
  char pad_210[0x230 - 0x210];
  HRef* list_230;                                   // +0x230
  unsigned short count_234;                         // +0x234
  void vf13();
};

// FUNCTION: 00515360
void RootJointElement::vf13() {
  JointElement::vf13();
  unsigned short n = elemCount;
  for (int i = 0; i < n; i++) {
    if (elemArray[i].IsValid()) elemArray[i].Release();
  }
  ref_20c.ReleaseIfValid();
  n = count_234;
  for (int i = 0; i < n; i++) {
    if (list_230[i].IsValid()) list_230[i].Release();
  }
}
}
