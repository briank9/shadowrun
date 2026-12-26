// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Tells whether a path is not empty and does not end with "#", "/" or a backslash.
// NAME: XuiPath_NeedsSeparator
extern "C" size_t __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)
// FUNCTION: 00b86a14
int __stdcall Path_HasNoTrailingSeparator(const wchar_t* s) {
  if (s != 0 && *s != 0) {
    wchar_t c = s[wcslen(s) - 1];
    if (c != L'#' && c != L'/' && c != L'\\') return 1;
  }
  return 0;
}