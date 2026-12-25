// STATUS: MATCH
// DOES: [Text] Writes a formatted wide text into a buffer of 260 characters.
typedef char* va_list_t;
extern "C" __declspec(dllimport) int __cdecl vswprintf_s(wchar_t* buffer, unsigned int count, const wchar_t* format, va_list_t arglist);

// FUNCTION: 0042ec50
void w_vswprintf_s(wchar_t* buffer, const wchar_t* format, char arg) {
  vswprintf_s(buffer, 0x104, format, &arg);
}
