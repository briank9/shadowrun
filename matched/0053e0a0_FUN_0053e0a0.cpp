// STATUS: MATCH
struct E53e0a0 {
  char pad0[0x164];
  char* arr;
  float Get(int i);
};
// FUNCTION: 0053e0a0
float E53e0a0::Get(int i) {
  return *(float*)(arr + i * 0x60 + 0x54);
}
