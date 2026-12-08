// STATUS: 82.1% structure right (/O1 /Gy); ours has the pointer-high-word via and/or instead of mov ax,cx and extra push/pop order differs
// FLAGS: /O1 /Gy
int __stdcall Table_LookupCodeRange(void* t, unsigned int key);

struct Table {
  char pad_0[0x130];
  unsigned char* entries;   // +0x130
  char pad_134[0x170 - 0x134];
  unsigned short count;     // +0x170
};

// FUNCTION: 00bb4ab2
unsigned int __stdcall Table_GetPackedEntry(Table* t, unsigned int key) {
  int idx = Table_LookupCodeRange(t, key);
  if (idx >= (int)(unsigned int)t->count) {
    idx = t->count - 1;
  }
  unsigned char* q = t->entries + idx * 4;
  unsigned int r = (unsigned int)q;
  unsigned short lo = (unsigned short)((q[0] << 8) | q[1]);
  return (r & 0xffff0000u) | lo;
}
