// STATUS: MATCH
// DOES: [Containers] Fills a number of 4-byte entries, one after another, with copies of one value.
// Array_FillNDwords: fill count elements at dest with val (callee-pop after LTCG); returns dest + count.
typedef int Ty;

// FUNCTION: 00723d50
Ty* __stdcall _Fill_n(Ty* dest, unsigned count, const Ty& val) {
  unsigned n = count;
  Ty* p = dest;
  for (; 0 < n; --n, ++p)
    *p = val;
  return dest + count;
}
