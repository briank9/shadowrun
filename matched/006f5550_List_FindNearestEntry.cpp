#include <stdlib.h>
#pragma intrinsic(abs)
// Picks the entry (w,h) of one of two vectors whose area is nearest to w*h.
struct Res { int w; int h; };
struct ResVec {
  int al;
  Res* first;
  Res* last;
  Res* end;
  unsigned int size() const;                 // 0x434700 (out of line)
  unsigned int isize() const { return first == 0 ? 0 : last - first; }
  bool empty() const { return isize() == 0; }
};

struct Obj {
  int vt;
  ResVec a;   // +0x4
  ResVec b;   // +0x14
  Res* FindNearest(int w, int h, bool useA);
};

// FUNCTION: 006f5550
Res* Obj::FindNearest(int w, int h, bool useA) {
  ResVec* v = &a;
  if (!useA) v = &b;
  Res* first = v->first;
  unsigned int i = 0;
  if (!v->empty()) {
    unsigned int best = 0;
    int bestDiff = 0x7fffffff;
    int target = w * h;
    unsigned int n = v->size();
    Res* p = v->first;
    for (; i < n; ++i, ++p) {
      int d = abs(p->h * p->w - target);
      if (d < bestDiff) {
        best = i;
        bestDiff = d;
      }
    }
    return first + best;
  }
  return 0;
}
