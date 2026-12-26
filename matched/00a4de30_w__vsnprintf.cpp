// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Text] Builds a text by a format in a buffer of limited size.
// NAME: hkString_snprintf
extern "C" __declspec(dllimport) int __cdecl _vsnprintf(char* buffer, unsigned int count, const char* format, char* argptr);

// FUNCTION: 00a4de30
void __cdecl w__vsnprintf(char* param_1, unsigned int param_2, const char* param_3, char param_4) {
  _vsnprintf(param_1, param_2, param_3, &param_4);
}
