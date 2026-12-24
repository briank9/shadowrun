// STATUS: MATCH
// DOES: [Core] Inserts a number of equal 4-byte values into a growing array.
// NAME: DwordVector_InsertCopies_004f0550
// Vector_InsertRange: VS2005 SP1 std::vector<T>::_Insert_n(where, count, val) for a 4-byte scalar T with the
// game allocator (allocate() not inlined here). The game is LTCG-built: the helpers cannot throw, so the try/catch around the moves vanishes.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
typedef int Ty;
Ty* _Allocate(unsigned count, Ty*);
Ty* _Unchecked_move_backward(Ty* first, Ty* last, Ty* dest) throw();
void fill(Ty* first, Ty* last, const Ty& val) throw();

struct iterator {
  Ty* _Myptr;
};

struct Vec {
  int _Alval;                                          // +0x00
  Ty* _Myfirst;                                        // +0x04
  Ty* _Mylast;                                         // +0x08
  Ty* _Myend;                                          // +0x0c
  unsigned capacity() const { return _Myfirst == 0 ? 0 : _Myend - _Myfirst; }
  unsigned size() const { return _Myfirst == 0 ? 0 : _Mylast - _Myfirst; }
  unsigned max_size() const { return 0x3fffffff; }
  __declspec(noreturn) static void _Xlen();
  Ty* allocate(unsigned n);
  void deallocate(Ty* p, unsigned) { Mem_FreeOrRelease(p, g_heap); }
  void _Destroy(Ty*, Ty*) {}
  Ty* _Umove(Ty* first, Ty* last, Ty* ptr) throw();
  Ty* _Ufill(Ty* ptr, unsigned count, const Ty& val) throw();
  void _Insert_n(iterator _Where, unsigned _Count, const Ty& _Val);
};

// FUNCTION: 004f0550
void Vec::_Insert_n(iterator _Where, unsigned _Count, const Ty& _Val) {
  Ty _Tmp = _Val;
  unsigned _Capacity = capacity();

  if (_Count == 0)
    ;
  else if (max_size() - size() < _Count)
    _Xlen();
  else if (_Capacity < size() + _Count) {
    _Capacity = max_size() - _Capacity / 2 < _Capacity ? 0 : _Capacity + _Capacity / 2;
    if (_Capacity < size() + _Count)
      _Capacity = size() + _Count;
    Ty* _Newvec = allocate(_Capacity);
    Ty* _Ptr = _Newvec;

    try {
      _Ptr = _Umove(_Myfirst, _Where._Myptr, _Newvec);
      _Ptr = _Ufill(_Ptr, _Count, _Tmp);
      _Umove(_Where._Myptr, _Mylast, _Ptr);
    } catch (...) {
      _Destroy(_Newvec, _Ptr);
      deallocate(_Newvec, _Capacity);
      throw;
    }

    _Count += size();
    if (_Myfirst != 0) {
      _Destroy(_Myfirst, _Mylast);
      deallocate(_Myfirst, _Myend - _Myfirst);
    }
    _Myend = _Newvec + _Capacity;
    _Mylast = _Newvec + _Count;
    _Myfirst = _Newvec;
  } else if ((unsigned)(_Mylast - _Where._Myptr) < _Count) {
    _Umove(_Where._Myptr, _Mylast, _Where._Myptr + _Count);
    _Ufill(_Mylast, _Count - (_Mylast - _Where._Myptr), _Tmp);
    _Mylast += _Count;
    fill(_Where._Myptr, _Mylast - _Count, _Tmp);
  } else {
    Ty* _Oldend = _Mylast;
    _Mylast = _Umove(_Oldend - _Count, _Oldend, _Oldend);
    _Unchecked_move_backward(_Where._Myptr, _Oldend - _Count, _Oldend);
    fill(_Where._Myptr, _Where._Myptr + _Count, _Tmp);
  }
}
