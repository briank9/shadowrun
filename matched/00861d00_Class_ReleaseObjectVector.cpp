// STATUS: 93.1% range end loaded via eax then copied to ebx (orig loads begin->esi, end->ebx directly)
#include <stddef.h>
extern "C" __declspec(dllimport) int __cdecl memmove_s(void* dst, size_t dstSize, const void* src, size_t count);
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Obj {
  virtual void Destroy(int flags);
  char pad[0x1d8];
  int refcount;                                        // +0x1dc
  void Release() { if (--refcount == 0) Destroy(1); }
};
typedef Obj* Ty;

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

struct Range {
  void* owner;
  Ty* first;
  Ty* last;
  Ty* End() const { return last; }
};

struct Vec {
  int alval;                                           // +0x00
  Ty* _Myfirst;                                        // +0x04
  Ty* _Mylast;                                         // +0x08
  Ty* _Myend;                                          // +0x0c
  iterator begin() { return iterator(_Myfirst); }
  iterator end() { return iterator(_Mylast); }
  iterator erase(iterator _First, iterator _Last) {
    if (_First != _Last) {
      Ty* _Ptr = _Copy_opt(_Last._Myptr, _Mylast, _First._Myptr);
      _Mylast = _Ptr;
    }
    return _First;
  }
  void clear() { erase(begin(), end()); }
  void _Tidy() {
    if (_Myfirst != 0) Mem_FreeOrRelease(_Myfirst, g_heap);
    _Myfirst = 0;
    _Mylast = 0;
    _Myend = 0;
  }
  ~Vec() { _Tidy(); }
  void GetRange(Range* r);
};

__forceinline void ReleaseAll(Range r) {
  for (Ty* p = r.first; p != r.last; ++p) (*p)->Release();
}

struct Holder {
  Vec v;
  ~Holder();
};

// FUNCTION: 00861d00
Holder::~Holder() {
  Range r;
  v.GetRange(&r);
  Ty* p = r.first;
  Ty* e = r.End();
  for (; p != e; ++p) {
    Obj* o = *p;
    if (--o->refcount == 0) o->Destroy(1);
  }
  v.clear();
}
