// STATUS: MATCH
// DOES: [AI] Writes a room of an AI map to a stream: one point and five lists of boxes.
// NAME: AIRoom_Write
// Writes a 12-byte header, then five count-prefixed arrays of 0x30-byte records through Stream::Write (slot 7).
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(const void* src, int n);
};
struct Rec { int d[12]; };
struct Vec { int count; int reserved; Rec* data; int capacity; };

__forceinline void WriteVec(Stream* s, const Vec& v) {
  int n = v.count;
  s->Write(&n, 4);
  for (int i = 0; i < n; i++)
    s->Write(&v.data[i], 0x30);
}

struct State {
  int hdr[3];
  Vec a, b, c, d, e;
  void Write(Stream* s);
};

// FUNCTION: 00520f90
void State::Write(Stream* s) {
  s->Write(this, 0xc);
  WriteVec(s, a);
  WriteVec(s, b);
  WriteVec(s, c);
  WriteVec(s, d);
  WriteVec(s, e);
}
