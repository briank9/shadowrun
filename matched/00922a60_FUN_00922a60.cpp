// STATUS: 47.6% register choice differs: original keeps idx dead-reg edx for 3*idx and loads out into eax; cl reuses eax for the temp (tried join/volatile/product-form variants, all 47.6 or worse)
// FUNCTION: 00922a60
struct E48 { int v[12]; };
struct H48 { E48* base; void Get(E48** out, int idx); };
void H48::Get(E48** out, int idx) { *out = base + idx; }
