// STATUS: MATCH (unlisted_3902: import call on *p, result & 1)
// NAME: File_IsReadOnly
// DOES: [Files] Returns whether a file is write-protected.
extern "C" __declspec(dllimport) int __stdcall Imp_48b2b0(int);

// FUNCTION: 0048b2b0
int F_48b2b0(int* p) { int v = *p; return Imp_48b2b0(v) & 1; }
