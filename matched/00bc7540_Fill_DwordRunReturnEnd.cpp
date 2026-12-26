// STATUS: MATCH
// DOES: [Containers] Writes one 4-byte value into a number of places and returns the end.
// NAME: Fill_Dwords_00bc7540
// Array_FillNDwords: fill count elements at dest with val (callee-pop after LTCG); returns dest + count.
typedef int Ty;

// FUNCTION: 00bc7540
Ty* __stdcall _Fill_n(Ty* dest, unsigned count, const Ty& val) {
  unsigned n = count;
  Ty* p = dest;
  for (; 0 < n; --n, ++p)
    *p = val;
  return dest + count;
}
