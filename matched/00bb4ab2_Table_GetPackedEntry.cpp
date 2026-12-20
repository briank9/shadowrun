// STATUS: MATCH
// FLAGS: /O1 /Gy
int __stdcall Table_LookupCodeRange(void* t, unsigned int key);
struct Table {
  char pad_0[0x130];
  unsigned char* entries;
  char pad_134[0x170 - 0x134];
  unsigned short count;
};
// FUNCTION: 00bb4ab2
unsigned short __stdcall Table_GetPackedEntry(Table* t, unsigned int key) {
  int idx = Table_LookupCodeRange(t, key);
  if (idx >= (int)(unsigned int)t->count) {
    idx = t->count - 1;
  }
  unsigned char* q = t->entries + idx * 4;
  return (unsigned short)((q[0] << 8) | q[1]);
}
