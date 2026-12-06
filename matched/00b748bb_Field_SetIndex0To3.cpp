// STATUS: 57.1% signed range check: the original jumps to the error block with jl/jg, ours uses jle to the store; the combined || form is folded into an unsigned compare
// FLAGS: /O1 /Gy
// Stores the index into +4 when it is in 0..3, otherwise returns E_INVALIDARG.
struct Setter {
  char pad_0[4];
  int index;
  int Field_SetIndex0To3(int v);
};

// FUNCTION: 00b748bb
int Setter::Field_SetIndex0To3(int v) {
  int hr;
  if (v < 0) {
    hr = 0x80070057;
  } else if (v > 3) {
    hr = 0x80070057;
  } else {
    index = v;
    hr = 0;
  }
  return hr;
}
