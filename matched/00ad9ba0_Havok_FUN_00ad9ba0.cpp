// STATUS: MATCH
// DOES: [Physics] Appends two values to a buffer inside an object (16 bytes).
// NAME: hkMtCommandBuffer_Push2_00ad9ba0
// FUNCTION: 00ad9ba0 ?Push2@RelBuf@@QAEXII@Z
struct RelBuf { unsigned rel; unsigned size; void Push2(unsigned a, unsigned b); };
void RelBuf::Push2(unsigned a, unsigned b) {
  struct Pair { unsigned a, b; };
  *(Pair*)((char*)this + rel + size) = *(Pair*)&a;
  size += 16;
}
