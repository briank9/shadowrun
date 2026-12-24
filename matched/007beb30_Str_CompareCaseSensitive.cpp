// STATUS: MATCH
// DOES: [Core] Compares the names of two entries without regard to upper and lower case, to sort a list.
// NAME: NamedEntry_CompareNamesNoCase
#include <string.h>
#pragma intrinsic(strcmp)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct WS {
  char* s;
  ~WS() {
    if (s != 0 && InterlockedDecrement(Rc()) == 0)
      Mem_FreeOrRelease(s - 4, g_heap);
  }
  long* Rc() const { return (long*)(s - 4); }
  void ToLower();                                  // 0x468fd0
};

struct Named {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual WS GetName();                            // 0x30
};
struct HandleEntry { Named* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Named* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Named* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Item { char pad_0[0x1c]; unsigned h; };

// FUNCTION: 007beb30
int Str_CompareCaseSensitive(Item* a, Item* b)
{
  WS sa = Resolve(&g_HandleTable[a->h & 0xffff], a->h)->GetName();
  sa.ToLower();
  WS sb = Resolve(&g_HandleTable[b->h & 0xffff], b->h)->GetName();
  sb.ToLower();
  return strcmp(sa.s, sb.s);
}
