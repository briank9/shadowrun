// STATUS: MATCH
// NAME: Stream_ReadText
// DOES: [Files] Reads a counted text (one byte per character) from a stream: first its length, then the characters.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Read(void* p, int n);
};
struct Str {
  char* s;
  void Alloc(unsigned n);
};

// FUNCTION: 00490350
Stream* Stream_ReadString(Stream* st, Str* str) {
  unsigned len;
  st->Read(&len, 4);
  if (len > 0) {
    str->Alloc(len);
    st->Read(str->s, len + 1);
  }
  return st;
}
