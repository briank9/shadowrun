// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Ent { unsigned short w0; unsigned char b2; unsigned char b3; unsigned int d4; unsigned int d8; };
struct Table {
  char pad_0[0x21c];
  unsigned int count;
  // FUNCTION: 00b74d8b
  unsigned int __thiscall Find(unsigned int key);
};
unsigned int Table::Find(unsigned int key) {
  unsigned int res = 0;
  if (key != 0) {
    unsigned k = key & 0xffff;
    if (k < count) {
      Ent** b = (Ent**)this;
      if ((b[k >> 9][k & 0x1ff].b2 & 1) && b[k >> 9][k & 0x1ff].w0 == (unsigned short)(key >> 16)) res = b[k >> 9][k & 0x1ff].d4;
    }
  }
  return res;
}
