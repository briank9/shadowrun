// STATUS: MATCH
// DOES: [Core] Removes a range of 4-byte values from an array and moves the rest up.
// NAME: DwordVector_EraseRange_0059e930
// Vec_AssignFromRange: VS2005 vector<T*>::erase(first, last) with _Copy_opt inlined; returns first.
#include <stddef.h>
extern "C" __declspec(dllimport) int __cdecl memmove_s(void* dst, size_t dstSize, const void* src, size_t count);
typedef int Ty;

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
  int alval;                                           // +0x00
  Ty* _Myfirst;                                        // +0x04
  Ty* _Mylast;                                         // +0x08
  Ty* _Myend;                                          // +0x0c
  iterator begin() { return iterator(_Myfirst); }
  iterator end() { return iterator(_Mylast); }
  iterator erase(iterator _First, iterator _Last);
  iterator erase_(iterator _First, iterator _Last) {
    if (_First != _Last) {
      Ty* _Ptr = _Copy_opt(_Last._Myptr, _Mylast, _First._Myptr);
      _Mylast = _Ptr;
    }
    return _First;
  }
  void clear();
};

// FUNCTION: 0059e930
iterator Vec::erase(iterator _First, iterator _Last) {
  if (_First != _Last) {
    Ty* _Ptr = _Copy_opt(_Last._Myptr, _Mylast, _First._Myptr);
    _Mylast = _Ptr;
  }
  return _First;
}
