// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Returns the width of a character in a font, or 0.
// NAME: XuiFont_GetCharWidth
short* __stdcall Table_GetOrCreateEntry(unsigned int key, int* a, int* b);

// FUNCTION: 00ba9af6
unsigned int __stdcall Table_GetWordByKey(unsigned int key) {
  short* e = Table_GetOrCreateEntry(key, 0, 0);
  if (e != 0) {
    return *(unsigned short*)((char*)e + 2);
  }
  return 0;
}
