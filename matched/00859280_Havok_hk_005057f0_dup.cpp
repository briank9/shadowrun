// STATUS: MATCH
// Havok::hk_005057f0_dup: VS2005 vector<12-byte T>::size().
struct T12 { int a, b, c; };
struct Vec {
  int alval;
  T12* _Myfirst;                                       // +0x04
  T12* _Mylast;                                        // +0x08
  T12* _Myend;
  unsigned size() const { return _Myfirst == 0 ? 0 : _Mylast - _Myfirst; }
  unsigned Size() const;
};

// FUNCTION: 00859280
unsigned Vec::Size() const { return size(); }
