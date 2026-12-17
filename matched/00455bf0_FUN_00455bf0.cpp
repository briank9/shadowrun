// STATUS: MATCH
// if (dst) dst->copy_ctor_like(src): null-guarded call of a __thiscall taking one pointer arg.
struct Rec { void Copy(Rec* src); };

// FUNCTION: 00455bf0
void Guarded_CopyInto_00455bf0(Rec* dst, Rec* src) {
  if (dst) dst->Copy(src);
}
