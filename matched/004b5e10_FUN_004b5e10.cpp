// STATUS: MATCH
// DOES: [Text] Changes a text of a given code page into a wide text.
// stdcall import forwarder with a literal 0 as the second argument
// FUNCTION: 004b5e10
extern "C" __declspec(dllimport) int __stdcall Imp_4b5e10(int a, int b, int c, int d, int e, int f);
int Fwd_4b5e10(int a1, int a2, int a3, int a4, int a5) { return Imp_4b5e10(a1, 0, a2, a3, a4, a5); }
