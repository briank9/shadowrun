// STATUS: 70.8% baseline verified; tested 3 variants (12.5%-70.8%)
struct Unl4750Pair2 { int m0; int m4; };

// FUNCTION: 00663c50
void Unl4750Add(Unl4750Pair2* out, int* b, int c) { out->m0 = c + *b; out->m4 = 0; }
