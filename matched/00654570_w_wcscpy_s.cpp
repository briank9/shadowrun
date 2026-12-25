// STATUS: MATCH
// DOES: [Network] Copies a wide text into the buffer of 32 characters at offset 0x20c.
extern "C" __declspec(dllimport) int wcscpy_s(wchar_t* dst, unsigned int size, const wchar_t* src);

struct WBuf {
  char pad_0[0x20c];
  void w_wcscpy_s(wchar_t* src);
};

// FUNCTION: 00654570
void WBuf::w_wcscpy_s(wchar_t* src) {
  wcscpy_s((wchar_t*)((char*)this + 0x20c), 0x20, src);
}
