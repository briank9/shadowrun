// STATUS: MATCH
// DOES: [Containers] Builds a number of 16-byte entries in empty memory as copies of one value.
// FLAGS: /O2 /Gy
struct Item {
  int a;
  int b;
  float c;
  int pad;
};

// FUNCTION: 0059ec10
void Array_CopyNVec3Stride16(Item* dst, unsigned count, const Item* src) {
  if (count <= 0)
    return;
  do {
    if (dst) {
      dst->a = src->a;
      dst->b = src->b;
      dst->c = src->c;
    }
    count = count - 1;
    dst = (Item*)((char*)dst + 16);
  } while (count > 0);
}
