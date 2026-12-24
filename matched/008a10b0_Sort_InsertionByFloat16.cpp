// STATUS: MATCH
// DOES: [Bots] Step of sorting: sorts a short range of 16-byte entries of the wishes of a bot, sorted with the heaviest weight first.
// NAME: LoadOutEntry16_InsertionSort
struct E { float f; int a, b, c; };
struct ByFloatDesc {
  bool operator()(const E& x, const E& y) const { return x.f > y.f; }
};

inline E* CopyBackward(E* f, E* l, E* d)
{
  while (f != l)
    *--d = *--l;
  return d;
}

template<class Pr>
void InsertionSort(E* first, E* last, Pr pred)
{
  if (first != last)
    for (E* next = first; ++next != last; ) {
      E* next1 = next;
      E val = *next;
      if (pred(val, *first)) {
        CopyBackward(first, next, ++next1);
        *first = val;
      } else {
        for (E* first1 = next1; pred(val, *--first1); next1 = first1)
          *next1 = *first1;
        *next1 = val;
      }
    }
}

void Use(E* a, E* b) { InsertionSort(a, b, ByFloatDesc()); }

// FUNCTION: 008a10b0 ??$InsertionSort@UByFloatDesc@@@@YAXPAUE@@0UByFloatDesc@@@Z
void anchor_008a10b0() {}
