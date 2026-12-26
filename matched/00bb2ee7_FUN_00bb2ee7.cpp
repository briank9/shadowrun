// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Creates an empty bitmap of the same size as another one.
// NAME: MonoBitmap_CreateSameSize
// FUNCTION: 00bb2ee7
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

void __stdcall Mem_FreeFloatConst(void* p);
static __declspec(noinline) int __stdcall BitArray_Create(BitArray** out, int width, int height) { int hr; BitArray* p = (BitArray*)Mem_AllocWithFloatConst(sizeof(BitArray)); *out = p; if (!p) hr = -8; else { hr = BitArray_Init(width, height, p); if (hr < 0) { Mem_FreeFloatConst(*out); *out = 0; } } return hr; }
int BitArray_CreateCopy(BitArray** out, const BitArray* src) {
  return BitArray_Create(out, src->width, src->height);
}
