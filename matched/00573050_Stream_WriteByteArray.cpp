// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Files] Writes an array of bytes to a stream: first the number, then every byte.
// NAME: Stream_WriteByteArray
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Reserve(int n);
  virtual void v5(); virtual void v6();
  virtual void Write(const void* data, int n);
};
struct ByteArray {
  unsigned char* data;
  int size;
};
// FUNCTION: 00573050
Stream* __cdecl Stream_WriteByteArray(Stream* s, ByteArray* arr) {
  int n = arr->size;
  s->Write(&n, 4);
  s->Reserve(arr->size);
  for (int i = 0; i < n; ++i) {
    s->Write(&arr->data[i], 1);
  }
  return s;
}
