// STATUS: MATCH
// DOES: [UI] Moves a named frame (16 bytes) to another place and clears the old one.
// NAME: XuiNamedFrame_Move
struct V4 { int a, b, c, d; };

// FUNCTION: 00ba2675
void __stdcall Move_6759(V4* src, V4* dst) {
  dst->a = src->a;
  dst->b = src->b;
  dst->c = src->c;
  dst->d = src->d;
  src->a = 0;
  src->b = 0;
  src->c = 0;
  src->d = 0;
}
