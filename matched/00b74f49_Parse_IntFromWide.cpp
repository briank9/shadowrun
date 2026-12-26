// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reads a whole number as a property value.
// NAME: XuiParse_Int
int __cdecl swscanf(const wchar_t* buf, const wchar_t* fmt, ...);
void __stdcall Variant_SetTypeInt(unsigned int dst, int value);

// FUNCTION: 00b74f49
unsigned int __stdcall Parse_IntFromWide(wchar_t* p1, unsigned int p2) {
  unsigned int r;
  int n = swscanf(p1, L"%d", &p1);
  if (n < 1) {
    r = 0x80300003;
  } else {
    Variant_SetTypeInt(p2, (int)p1);
    r = 0;
  }
  return r;
}
