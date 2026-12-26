// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [UI] Returns the focused menu element of a player (0 to 3, or 0xff for the common one).
// NAME: XuiGetFocus
unsigned int* __stdcall Table_GetByteSlot(unsigned int id);

// FUNCTION: 00b809a0
unsigned int __stdcall Input_ReadSlotValue(unsigned int id) {
  if ((unsigned char)id >= 4 && (unsigned char)id != 0xff) {
    return 0;
  }
  return *Table_GetByteSlot(id);
}
