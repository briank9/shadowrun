// STATUS: MATCH
// DOES: [Text] Appends a wide text to a buffer of 24 characters.
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __cdecl wcscat_s(wchar_t* dst, unsigned int n, const wchar_t* src);

// FUNCTION: 004547c0
void __cdecl w_wcscat_s(wchar_t* param_1, wchar_t* param_2) {
  wcscat_s(param_1, 0x18, param_2);
}
