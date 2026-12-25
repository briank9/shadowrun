// STATUS: MATCH
// DOES: [Containers] Returns the float at offset 0x54 of the chosen entry of an array of 96-byte entries, whose pointer is at offset 0x164 of the object.
struct E53e0a0 {
  char pad0[0x164];
  char* arr;
  float Get(int i);
};
// FUNCTION: 0053e0a0
float E53e0a0::Get(int i) {
  return *(float*)(arr + i * 0x60 + 0x54);
}
