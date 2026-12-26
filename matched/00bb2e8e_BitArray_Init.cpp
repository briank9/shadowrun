// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Sets up a bitmap with one bit per dot: size, row length and memory.
// NAME: MonoBitmap_Init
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

// FUNCTION: 00bb2e8e
static __declspec(noinline) int BitArray_Init(BitArray* array, int width, int height) {
  int result = 0;
  array->format = 1;
  array->width = width;
  array->height = height;
  array->stride = AlignWidth(width) / 8;
  array->data = Mem_AllocWithFloatConst(array->stride * height + 4);
  if (!array->data) result = -8;
  return result;
}

int InitArray(BitArray* array, int width, int height) {
  return BitArray_Init(array, width, height);
}
