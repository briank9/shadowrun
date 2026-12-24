// STATUS: MATCH
// DOES: [Core] Adds a credits section to the end of an array.
// NAME: CreditsSectionArray_PushBack_0045f400
// Vec24_PushBack (24-byte elements): VS2005 vector::push_back: room -> _Mylast = _Ufill(_Mylast, 1, val); else insert(end(), val).
struct Ty { int v[6]; };
struct _Nonscalar_ptr_iterator_tag {};
struct _Range_checked_iterator_tag {};
struct Alloc {};
Ty* _Uninit_fill_n(Ty* first, unsigned count, const Ty& val, Alloc& al, _Nonscalar_ptr_iterator_tag, _Range_checked_iterator_tag);
inline _Nonscalar_ptr_iterator_tag _Ptr_cat(Ty*, Ty*) { _Nonscalar_ptr_iterator_tag c; return c; }

struct iterator {
  Ty* _Myptr;
  iterator(Ty* p) : _Myptr(p) {}
};

struct Vec {
  Alloc alval;                                         // +0x00
  Ty* _Myfirst;                                        // +0x04
  Ty* _Mylast;                                         // +0x08
  Ty* _Myend;                                          // +0x0c
  unsigned size() const { return _Myfirst == 0 ? 0 : _Mylast - _Myfirst; }
  unsigned capacity() const { return _Myfirst == 0 ? 0 : _Myend - _Myfirst; }
  iterator begin() { return iterator(_Myfirst); }
  iterator end() { return iterator(_Mylast); }
  Ty* _Ufill(Ty* _Ptr, unsigned _Count, const Ty& _Val) {
    _Uninit_fill_n(_Ptr, _Count, _Val, alval, _Ptr_cat(_Ptr, _Ptr), _Range_checked_iterator_tag());
    return _Ptr + _Count;
  }
  void _Insert_n(iterator _Where, unsigned _Count, const Ty& _Val);
  iterator insert(iterator _Where, const Ty& _Val) {
    unsigned _Off = size() == 0 ? 0 : _Where._Myptr - begin()._Myptr;
    _Insert_n(_Where, 1, _Val);
    return iterator(begin()._Myptr + _Off);
  }
  void push_back(const Ty& _Val);
};

// FUNCTION: 0045f400
void Vec::push_back(const Ty& _Val) {
  if (size() < capacity())
    _Mylast = _Ufill(_Mylast, 1, _Val);
  else
    insert(end(), _Val);
}
