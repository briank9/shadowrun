// STATUS: MATCH
// DOES: [Physics] Returns a function for two shape types (at 0x9a0 in the table of agents).
// NAME: hkCollisionDispatcher_getFunctionC_00a88bf0
// Havok thiscall Get(a, b): index byte at this+0x194+a*32+b, then int table entry idx*5 at this+0x9a0.
// FUNCTION: 00a88bf0
struct Hv00a88bf0 {
  char pad_0[0x194];
  unsigned char map194;
  char pad_1[0x9a0 - 0x195];
  int tbl[1];
  int Get(int a, int b);
};
int Hv00a88bf0::Get(int a, int b) {
  unsigned char idx = *(unsigned char*)((char*)this + 0x194 + a * 32 + b);
  return ((int*)((char*)this + 0x9a0))[idx * 5];
}
