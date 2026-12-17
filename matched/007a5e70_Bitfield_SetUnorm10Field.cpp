// STATUS: MATCH
// (default flags) (unsigned) cast of f*1023.0 gives the fnstcw/fldcw/fistp sequence; the store-side barrier pins the final xor-to-memory
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
struct Bits {
  unsigned v;
  void Bitfield_SetUnorm10Field(float f);
};
// FUNCTION: 007a5e70
void Bits::Bitfield_SetUnorm10Field(float f) {
  unsigned t = (unsigned)(f * 1023.0);
  unsigned s = t << 20;
  unsigned e = s ^ v;
  _ReadWriteBarrier();
  v ^= (e & 0x3ff00000);
}
