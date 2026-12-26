// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Audio] Stores three values in a record.
// NAME: Triple_SetFloat_009c2c90
struct Rec12_9c2c90 { float a; int b; int c; };
// FUNCTION: 009c2c90
void Rec12_9c2c90_Set(Rec12_9c2c90* out, float a, int b, int c) {
  out->a = a;
  out->b = b;
  out->c = c;
}
