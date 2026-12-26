// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Creates a bitmap with one bit per dot.
// NAME: MonoBitmap_Create
void* __stdcall Mem_AllocWithFloatConst(int size);

__forceinline int AlignWidth(int bits) {
  int extra = bits % 32;
  if (!extra) return bits;
  return bits - extra + 32;
}

struct BitArray {
  int stride;
  void* data;
  int width;
  int height;
  int format;
};

static __declspec(noinline) int BitArray_Init(int width, int height, BitArray* array) {
  int result = 0;
  array->format = 1;
  array->width = width;
  array->height = height;
  array->stride = AlignWidth(width) / 8;
  array->data = Mem_AllocWithFloatConst(array->stride * height + 4);
  if (!array->data) result = -8;
  return result;
}

void __stdcall SafeFree(void* p);
// FUNCTION: 00bb2f27
int __stdcall Create(int width, int height, int unused, BitArray** out) {
  int r;
  void* m = Mem_AllocWithFloatConst(0x14);
  *out = (BitArray*)m;
  if (!m) r = -8;
  else {
    BitArray* p = (BitArray*)m;
    r = BitArray_Init(width, height, p);
    if (r < 0) { SafeFree(*out); *out = 0; }
  }
  return r;
}
