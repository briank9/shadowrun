// STATUS: MATCH
// DOES: [Physics] Returns a function for two shape types (the first of the four stored for an agent beside its creation).
// NAME: hkCollisionDispatcher_getFunctionA_00a88bb0
// Havok thiscall Get(a, b): index byte at this+0x194+a*32+b, then int table entry idx*5 at this+0x998.
// FUNCTION: 00a88bb0
struct Hv00a88bb0 {
  char pad_0[0x194];
  unsigned char map194;
  char pad_1[0x998 - 0x195];
  int tbl[1];
  int Get(int a, int b);
};
int Hv00a88bb0::Get(int a, int b) {
  unsigned char idx = *(unsigned char*)((char*)this + 0x194 + a * 32 + b);
  return ((int*)((char*)this + 0x998))[idx * 5];
}
