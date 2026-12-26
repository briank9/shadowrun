// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Appends an entry of 32 bytes to a list.
// NAME: hkArray_PushBack32_00b70510
struct Record {
  float data[8];
};
struct Vec {
  Record *data;
  int size;
  int capacityAndFlags;
  void PushBackRecord32(const Record &r);
};
void Buffer_GrowDoubleCopy(Vec *v, int stride);

// FUNCTION: 00b70510
void Vec::PushBackRecord32(const Record &r) {
  if (size == (capacityAndFlags & 0x3fffffff))
    Buffer_GrowDoubleCopy(this, sizeof(Record));
  Record &dst = data[size++];
  for (int i = 0; i < 8; ++i)
    dst.data[i] = r.data[i];
}
