// STATUS: MATCH
// DOES: [AI] Frees the allowed and forbidden areas of a request for a place search.
// NAME: gaia::SearchRequest::ClearAreas
#include <stddef.h>
extern "C" __declspec(dllimport) int __cdecl memmove_s(void* dst, size_t dstSize, const void* src, size_t count);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
typedef void* Ty;

inline Ty* _Copy_opt(Ty* _First, Ty* _Last, Ty* _Dest) {
  ptrdiff_t _Off = _Last - _First;
  Ty* _Result = _Dest + _Off;
  if (_Off > 0)
    memmove_s(&*_Dest, _Off * sizeof(*_First), &*_First, _Off * sizeof(*_First));
  return _Result;
}

struct iterator {
  Ty* _Myptr;
  iterator(Ty* p) : _Myptr(p) {}
  bool operator!=(const iterator& r) const { return _Myptr != r._Myptr; }
};

struct Vec {
  int alval;
  Ty* _Myfirst;
  Ty* _Mylast;
  Ty* _Myend;
  iterator begin() { return iterator(_Myfirst); }
  iterator end() { return iterator(_Mylast); }
  unsigned size() const { return _Myfirst == 0 ? 0 : _Mylast - _Myfirst; }
  Ty& operator[](unsigned i) { return _Myfirst[i]; }
  iterator erase(iterator _First, iterator _Last) {
    if (_First != _Last) {
      Ty* _Ptr = _Copy_opt(_Last._Myptr, _Mylast, _First._Myptr);
      _Mylast = _Ptr;
    }
    return _First;
  }
  void clear() { erase(begin(), end()); }
};

struct Obj {
  char pad0[0x8c];
  Vec a;        // +0x8c
  char pad9c[0x8];
  Vec b;        // +0xa4
  void ReleaseList();
};

// FUNCTION: 005fbb70
void Obj::ReleaseList()
{
  for (unsigned i = 0; i < a.size(); ++i)
    Mem_FreeOrRelease(a[i], g_heap);
  a.clear();
  for (unsigned i = 0; i < b.size(); ++i)
    Mem_FreeOrRelease(b[i], g_heap);
  b.clear();
}
