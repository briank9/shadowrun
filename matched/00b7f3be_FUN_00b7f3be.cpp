// STATUS: MATCH
// FLAGS: /O1 /Gy
// Word_Set: copies one dword from *o, returns this.
struct Word4 {
  int v;
  Word4& Set(const Word4& o);
};

// FUNCTION: 00b7f3be
Word4& Word4::Set(const Word4& o) {
  v = o.v;
  return *this;
}
