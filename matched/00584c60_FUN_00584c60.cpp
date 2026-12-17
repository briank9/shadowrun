// STATUS: MATCH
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
