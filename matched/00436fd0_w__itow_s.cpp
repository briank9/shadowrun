// STATUS: MATCH
// DOES: [Text] Writes a number as wide text into a buffer of 260 characters.
extern "C" __declspec(dllimport) int __cdecl _itow_s(int value, wchar_t* buffer, unsigned int count, int radix);

// FUNCTION: 00436fd0
void w__itow_s(int value, wchar_t* buffer, int radix) {
  _itow_s(value, buffer, 0x104, radix);
}
