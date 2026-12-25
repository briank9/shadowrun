// STATUS: MATCH
// DOES: [Map] Not made: reports "Not Implemented" to an empty assert function and returns zero.
// Adept::CellBlock::vf2B: same "Not Implemented" stub as vf2C, two args. ret 8.
int __cdecl Stub_ReturnZero_004811e0(const wchar_t* msg);

struct CellBlock {
  int vf2C(int a);
  int vf2B(int a, int b);
};

// FUNCTION: 00526da0
int CellBlock::vf2B(int a, int b) {
  if (Stub_ReturnZero_004811e0(L"Not Implemented") != 0) {
    __debugbreak();
  }
  return 0;
}
