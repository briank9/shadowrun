// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
unsigned int* __stdcall Table_GetByteSlot(unsigned int id);

// FUNCTION: 00b809a0
unsigned int __stdcall Input_ReadSlotValue(unsigned int id) {
  if ((unsigned char)id >= 4 && (unsigned char)id != 0xff) {
    return 0;
  }
  return *Table_GetByteSlot(id);
}
