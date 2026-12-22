// STATUS: 75.0% - stdcall, file-static init helper; allocation result is tested in another register
// FLAGS: /O1 /Gy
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

void __stdcall Mem_FreeFloatConst(void* p);
// FUNCTION: 00bb2ee7
static __declspec(noinline) int __stdcall BitArray_Create(BitArray** out, int width, int height) {
  int result = 0;
  *out = (BitArray*)Mem_AllocWithFloatConst(sizeof(BitArray));
  if (!*out) result = -8;
  else {
    result = BitArray_Init(*out, width, height);
    if (result < 0) {
      Mem_FreeFloatConst(*out);
      *out = 0;
    }
  }
  return result;
}
int BitArray_CreateCopy(BitArray** out, const BitArray* src) {
  return BitArray_Create(out, src->width, src->height);
}
