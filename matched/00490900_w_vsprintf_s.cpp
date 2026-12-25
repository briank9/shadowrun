// STATUS: MATCH
// DOES: [Text] Writes a formatted text into a buffer of 1024 characters.
typedef char* va_list_t;
extern "C" __declspec(dllimport) int __cdecl vsprintf_s(char* buffer, unsigned int count, const char* format, va_list_t arglist);

// FUNCTION: 00490900
void w_vsprintf_s(char* buffer, const char* format, char arg) {
  vsprintf_s(buffer, 0x400, format, &arg);
}
