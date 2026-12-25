// STATUS: MATCH
// DOES: [Text] Copies a wide text into a buffer of 24 characters.
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t* dst, unsigned int n, const wchar_t* src);

// FUNCTION: 004547a0
void __cdecl w_wcscpy_s(wchar_t* param_1, wchar_t* param_2) {
  wcscpy_s(param_1, 0x18, param_2);
}
