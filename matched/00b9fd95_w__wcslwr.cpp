// STATUS: MATCH
// w__wcslwr: stdcall wrapper. Lowercases with _wcslwr, then turns every backslash into a forward slash. Returns 0.
// FLAGS: /O1 /Gy
// DOES: [Files] Makes a path lower-case and turns backslashes into slashes.
// NAME: XuiPath_Normalize
wchar_t* __cdecl _wcslwr(wchar_t* s);

// FUNCTION: 00b9fd95
int __stdcall w__wcslwr(wchar_t* param_1) {
  _wcslwr(param_1);
  wchar_t* p = param_1;
  while (*p != 0) {
    if (*p == L'\\') {
      *p = L'/';
    }
    p = p + 1;
  }
  return 0;
}
