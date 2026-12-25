// STATUS: MATCH
// DOES: [Containers] Builds a number of 16-byte entries in empty memory as copies of one value.
struct V3 {
  int x, y, z;
};
struct Slot16 {
  int x, y, z, pad;
};

// FUNCTION: 0058d500
void Array_FillVec3Copies(Slot16* dst, unsigned count, const V3* src) {
  if (count <= 0)
    return;
  do {
    if (dst) {
      dst->x = src->x;
      dst->y = src->y;
      dst->z = src->z;
    }
    count = count - 1;
    dst = (Slot16*)((char*)dst + 16);
  } while (count > 0);
}
