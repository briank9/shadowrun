// STATUS: MATCH (automatch: twin of 00434700)
// DOES: [Containers] Returns the number of 8-byte entries of an array, or 0 when it has no memory (start pointer at offset 4, end pointer at offset 8).
// FUN_00887c00: element count = (end - begin) >> 3, or 0 when begin is null.
struct Vec8 {
  int field_0;
  int begin;
  int end;
  int SizeOf8ByteElems();
};

// FUNCTION: 00887c00
int Vec8::SizeOf8ByteElems() {
  if (begin == 0) {
    return 0;
  }
  return (end - begin) >> 3;
}
