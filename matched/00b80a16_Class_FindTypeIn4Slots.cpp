// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Tells whether a menu element has the focus of any player.
// NAME: XuiElement_HasAnyFocus
extern unsigned g_primary;
unsigned __stdcall GetCachedValue(unsigned handle);
unsigned __stdcall Input_ReadSlotValue(unsigned char index);

__forceinline int Matches(unsigned handle, unsigned id) {
  if (id && GetCachedValue(handle) == id) return 1;
  return 0;
}

// FUNCTION: 00b80a16
int __stdcall Class_FindTypeIn4Slots(unsigned handle) {
  if (Matches(handle, g_primary)) return 1;
  for (unsigned char i = 0; i < 4; ++i) {
    unsigned slot = Input_ReadSlotValue(i);
    if (slot && slot == GetCachedValue(handle)) return 1;
  }
  return 0;
}
