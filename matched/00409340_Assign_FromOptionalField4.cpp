// STATUS: 14.8% original keeps the destination in eax (mov eax,ecx first) and the source in ecx from the stack arg; ours keeps this in ecx and the source in eax
// Thiscall (ecx = destination, one stack arg, ret 4): copies the +4 field of the source, or stores 0 when the source is null.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct OptionalSource {
  int field_0;
  int field_4;
};

struct Holder {
  int value;
  void Assign_FromOptionalField4(OptionalSource* src);
};

// FUNCTION: 00409340
void Holder::Assign_FromOptionalField4(OptionalSource* src) {
  if (src != 0) {
    value = src->field_4;
  } else {
    value = 0;
  }
}
