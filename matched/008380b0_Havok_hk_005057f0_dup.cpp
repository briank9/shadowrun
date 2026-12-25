// STATUS: MATCH
// DOES: [Containers] Returns the number of 12-byte entries of an array, or 0 when it has no memory (start pointer at offset 4, end pointer at offset 8).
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

// FUNCTION: 008380b0
unsigned Vec::Size() const { return size(); }
