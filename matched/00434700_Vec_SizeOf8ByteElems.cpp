// STATUS: MATCH
// Vec_SizeOf8ByteElems: element count = (end - begin) >> 3, or 0 when begin is null.
struct Vec8 {
  int field_0;
  int begin;
  int end;
  int SizeOf8ByteElems();
};

// FUNCTION: 00434700
int Vec8::SizeOf8ByteElems() {
  if (begin == 0) {
    return 0;
  }
  return (end - begin) >> 3;
}
