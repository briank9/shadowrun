// STATUS: MATCH
// NAME: IO::Stream::Seek
// DOES: [Files] Moves a stream to the given place and keeps the highest place.
// IO::Stream::vf03: field_10 = field_0c + arg; field_14 = max(field_14, field_10).
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct Stream {
  char pad_0[0xc];
  unsigned int field_0c;
  unsigned int field_10;
  unsigned int field_14;
  void vf03(unsigned int param_2);
};

// FUNCTION: 00484c40
void Stream::vf03(unsigned int param_2) {
  unsigned int u = field_0c;
  u = Tn(u) + Tn(param_2);
  field_10 = u;
  if (u > field_14) {
    field_14 = u;
  }
}
