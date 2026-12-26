// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Turns a key into a direction of the menu navigation: 1 left, 2 right, 3 up, 4 down, 5/6 page up/down, 7 tab, 0 none; keyboard keys only when that is allowed.
// NAME: XuiInput_KeyToDirection
extern unsigned g_inputFlags;   // DAT_01987298

// FUNCTION: 00b808ba
int __stdcall Input_MapKeyCodeToSlot(int key, int force)
{
  int r;
  int ok = (~g_inputFlags & 1) | force;
  if (key == 0x5823 || key == 0x5812 || (key == 0x25 && ok))
    return 1;
  if (key == 0x5822 || key == 0x5813 || (key == 0x27 && ok))
    r = 2;
  else if (key == 0x5820 || key == 0x5810 || (key == 0x26 && ok))
    r = 3;
  else if (key == 0x5821 || key == 0x5811 || (key == 0x28 && ok))
    r = 4;
  else if (key == 9) {
    if (!ok) goto none;
    r = 7;
  }
  else if (key == 0x5806 || (key == 0x21 && ok))
    r = 5;
  else if (key == 0x5807 || (key == 0x22 && ok))
    r = 6;
  else {
none:
    return 0;
  }
  return r;
}
