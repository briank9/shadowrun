// STATUS: MATCH twin of 004f0e90
// DOES: [Core] Adds a 4-byte value at the end of a growing array while the lock is held.
// NAME: DwordVector_PushBackLocked_004f0f00
struct CriticalSection { int data[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection *);
extern CriticalSection g_lock;

typedef int Ty;
struct iterator {
  Ty* _Myptr;
  iterator(Ty* p) : _Myptr(p) {}
};

struct SyncVec {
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

// FUNCTION: 004f0f00
void SyncVec::push_back(const Ty& _Val) {
  EnterCriticalSection(&g_lock);
  if (size() < capacity())
    _Mylast = _Ufill(_Mylast, 1, _Val);
  else
    insert(end(), _Val);
  LeaveCriticalSection(&g_lock);
}
