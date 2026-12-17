// FLAGS: /O1 /Gy
// STATUS: 56.2% element address computed after the table load in the original
struct Ent { unsigned short w0; unsigned char b2; unsigned char b3; unsigned int d4; unsigned int d8; };
struct Table {
  char pad_0[0x21c];
  unsigned int count;
  // FUNCTION: 00b74d8b
  unsigned int __thiscall Find(unsigned int key);
};
unsigned int Table::Find(unsigned int key) {
  unsigned short k = (unsigned short)key;
  unsigned int res = 0;
  if (key != 0 && k < count) {
    Ent** blocks = (Ent**)this;
    Ent* e = (Ent*)((char*)blocks[k >> 9] + (k & 0x1ff) * 12);
    if (e->b2 & 1) {
      if (e->w0 == (unsigned short)(key >> 16)) res = e->d4;
    }
  }
  return res;
}
