// STATUS: MATCH
// DOES: [Core] Marks the place of a key as empty in a table with 256 places of 128 bytes, if the key is there.
struct Tbl5368 {
  char pad[0xb8];
  int slots;
  int* Fn(int arg);
};
// FUNCTION: 00584c60
int* Tbl5368::Fn(int arg) {
  unsigned char idx = (unsigned char)arg;
  int* p = (int*)((char*)this + 0xb8 + idx * 0x80);
  if (*p == arg) *p = -1;
  return p;
}
