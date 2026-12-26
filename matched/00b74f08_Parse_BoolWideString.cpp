// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Reads "true" or "false" as a property value.
// NAME: XuiParse_Bool
int __cdecl _wcsicmp(const wchar_t* a, const wchar_t* b);
void __stdcall Variant_SetTypeBool(unsigned int dst, int value);

// FUNCTION: 00b74f08
unsigned int __stdcall Parse_BoolWideString(wchar_t* p1, unsigned int p2) {
  int v;
  if (_wcsicmp(p1, L"true") == 0) {
    v = 1;
  } else if (_wcsicmp(p1, L"false") == 0) {
    v = 0;
  } else {
    return 0x80300003;
  }
  Variant_SetTypeBool(p2, v);
  return 0;
}
