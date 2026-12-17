// STATUS: MATCH
// std::copy of a 16-byte record (unsigned,unsigned,double) with explicit memberwise operator= (x87 double copy).
// FLAGS: /O2 /Gy /EHsc /MD
#define _SECURE_SCL 0
#include <algorithm>
struct Rec_845aa0 {
  unsigned a, b;
  double d;
  Rec_845aa0& operator=(const Rec_845aa0& o) { a = o.a; b = o.b; d = o.d; return *this; }
};
// FUNCTION: 00845aa0
void Copy_845aa0(Rec_845aa0* first, Rec_845aa0* last, Rec_845aa0* dest) {
  std::copy(first, last, dest);
}
