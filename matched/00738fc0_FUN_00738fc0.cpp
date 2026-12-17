// STATUS: MATCH
struct Pair738 {
  unsigned lo;                                         // +0
  unsigned hi;                                         // +4
};

// FUNCTION: 00738fc0
int __cdecl F_00738fc0(const Pair738* p, unsigned key) {
  unsigned __int64 a = *(const unsigned __int64*)p;
  unsigned __int64 b = key;
  return a < b ? 1 : 0;
}
