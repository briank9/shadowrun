// STATUS: 6.7% Static helper ABI differs, original takes array in eax and count in ebx
struct Pair {
  int* key;
  int value;
};
struct Vector {
  Pair* data;
  int size;
  int capacityAndFlags;
};
void Buffer_ReallocWithCopy(Vector* array, int capacity, int stride);

// FUNCTION: 00b4f790
static __declspec(noinline) void Vec_AppendFillPairs(Vector* array, int* keys, int value, int count) {
  int oldSize = array->size;
  int size = oldSize + count;
  int capacity = array->capacityAndFlags & 0x3fffffff;
  if (capacity < size) {
    int doubled = capacity * 2;
    Buffer_ReallocWithCopy(array, size < doubled ? doubled : size, sizeof(Pair));
  }
  Pair* out = array->data + oldSize;
  array->size = size;
  for (int i = 0; i < count; ++i) {
    out[i].key = keys++;
    out[i].value = value;
  }
}

void AppendPairs(Vector& array, int* keys, int value, int count) {
  Vec_AppendFillPairs(&array, keys, value, count);
}
