// STATUS: MATCH
// DOES: [Files] Reads a counted wide text from a stream: first its length, then the characters.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Read(void* p, int n);
};
struct WStr {
  wchar_t* s;
  void Alloc(unsigned n);
};

// FUNCTION: 00490460
Stream* Stream_ReadWString(Stream* st, WStr* str) {
  unsigned len;
  st->Read(&len, 4);
  if (len > 0) {
    str->Alloc(len);
    st->Read(str->s, len * 2 + 2);
  }
  return st;
}
