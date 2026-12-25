// STATUS: MATCH
// DOES: [AI] Sets the 8-byte values at offsets 0 and 8 of the object to zero and returns the object.
// Zeroes the 16-byte block at this with pxor + two movq stores (_mm_storel_epi64) and returns this.
#include <emmintrin.h>
struct ClearPair {
  unsigned __int64 q0;
  unsigned __int64 q1;
  ClearPair* ClearPair_();
};

// FUNCTION: 005d8a20
ClearPair* ClearPair::ClearPair_() {
  __m128i z = _mm_setzero_si128();
  _mm_storel_epi64((__m128i*)&q0, z);
  _mm_storel_epi64((__m128i*)&q1, z);
  return this;
}
