// STATUS: MATCH
unsigned int* __stdcall Table_GetByteSlot(unsigned int id);

// FUNCTION: 00b809a0
unsigned int __stdcall Input_ReadSlotValue(unsigned int id) {
  unsigned char b = (unsigned char)id;
  unsigned int r = 0;
  if (b < 4 || b == 0xff) {
    r = *Table_GetByteSlot(id);
  }
  return r;
}
