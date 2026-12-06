// STATUS: 57.1% same loads and compares as the original; the original shares one ret after a xor eax,eax/jmp, ours returns early
unsigned int* __stdcall Table_GetByteSlot(unsigned int id);

// FUNCTION: 00b809a0
unsigned int __stdcall Input_ReadSlotValue(unsigned int id) {
  if ((unsigned char)id >= 4 && (unsigned char)id != 0xff) {
    return 0;
  }
  return *Table_GetByteSlot(id);
}
