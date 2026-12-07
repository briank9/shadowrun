// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Clip {
  char pad_0[0x9c];
  int a;
  int b;
  int Wrap_b9bec4();
  int CreateRecordAndLink();
  int Clip_CopyRangeIfNonEmpty();
};

// FUNCTION: 00b9d0da
int Clip::Clip_CopyRangeIfNonEmpty() {
  int r;
  if (a == b) r = 1;
  else {
    r = Wrap_b9bec4();
    if (r >= 0) return CreateRecordAndLink();
  }
  return r;
}
