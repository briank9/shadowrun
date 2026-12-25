// STATUS: MATCH
// DOES: [Map] Not made: reports "Not Implemented" to an empty assert function and returns zero.
// Adept::CellBlock::vf2C: logs a "Not Implemented" stub; if it reports nonzero, breaks. Returns 0. ret 4.
int __cdecl Stub_ReturnZero_004811e0(const wchar_t* msg);

struct CellBlock {
  int vf2C(int a);
  int vf2B(int a, int b);
};

// FUNCTION: 00526d80
int CellBlock::vf2C(int a) {
  if (Stub_ReturnZero_004811e0(L"Not Implemented") != 0) {
    __debugbreak();
  }
  return 0;
}
