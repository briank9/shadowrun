// STATUS: MATCH
// DOES: [Text] Copies at most the given number of characters of a wide text into a buffer of 32 characters.
// Thin wrapper: returns Imp4(a, 0x20, b, c) through an import (call [IAT], cdecl, add esp,0x10).
extern "C" __declspec(dllimport) int __cdecl Imp4(int a, int b, int c, int d);

// FUNCTION: 0062fec0
int Wrap_Imp4(int a, int b, int c) {
  return Imp4(a, 0x20, b, c);
}
