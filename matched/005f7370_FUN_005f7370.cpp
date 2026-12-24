// STATUS: MATCH
// DOES: [Core] Inserts one 4-byte value into an array and returns its place.
// NAME: DwordVector_InsertOne_005f7370
// Vec_PushBackDword: VS2005 vector<int>::push_back: room -> scalar _Ufill of one element; else insert(end(), val).
typedef int Ty;
struct iterator {
  Ty* _Myptr;
  iterator(Ty* p) : _Myptr(p) {}
};

struct Vec {
  int alval;                                           // +0x00
  Ty* _Myfirst;                                        // +0x04
  Ty* _Mylast;                                         // +0x08
  Ty* _Myend;                                          // +0x0c
  unsigned size() const { return _Myfirst == 0 ? 0 : _Mylast - _Myfirst; }
  unsigned capacity() const { return _Myfirst == 0 ? 0 : _Myend - _Myfirst; }
  iterator begin() { return iterator(_Myfirst); }
  iterator end() { return iterator(_Mylast); }
  Ty* _Ufill(Ty* _Ptr, unsigned _Count, const Ty& _Val) {
    Ty* p = _Ptr;
    for (unsigned n = _Count; 0 < n; --n, ++p)
      *p = _Val;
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

// FUNCTION: 005f7370
void Vec::push_back(const Ty& _Val) {
  if (size() < capacity())
    _Mylast = _Ufill(_Mylast, 1, _Val);
  else
    insert(end(), _Val);
}
