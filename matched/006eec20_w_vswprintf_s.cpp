// STATUS: MATCH
// DOES: [Text] Builds a wide text by a format in a buffer of 256 characters.
extern "C" __declspec(dllimport) int vswprintf_s(wchar_t* buf, unsigned int n, const wchar_t* fmt, wchar_t* ap);

// FUNCTION: 006eec20
void w_vswprintf_s(wchar_t* buf, const wchar_t* fmt, wchar_t a) {
  vswprintf_s(buf, 0x100, fmt, &a);
}
