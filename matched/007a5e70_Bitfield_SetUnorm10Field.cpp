// STATUS: 16.4% cast to __int64 inlined by VS2005 with rounding-control save/restore (fnstcw/or 0xc00/fldcw/fistp); /QIfist drops the cw change, default flags call _ftol
// FLAGS: /O2 /Gy /EHsc /QIfist
struct Bits {
  unsigned v;
  void Bitfield_SetUnorm10Field(float f);
};
// FUNCTION: 007a5e70
void Bits::Bitfield_SetUnorm10Field(float f) {
  __int64 t = (__int64)(f * 1023.0);
  unsigned e = ((unsigned)t << 20) ^ v;
  v = v ^ (e & 0x3ff00000);
}
