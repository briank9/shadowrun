// STATUS: 40.6% CompareRecs (hkArray-like record compare): first branches match; the shared false/true exit blocks and the 16-bit second-level compare still differ
struct Sub { char pad_0[0x20]; unsigned short key; };
struct Holder { char pad_0[0x90]; Sub* s; };
struct Rec { int pad_0; Holder* h1; Holder* h2; };

// FUNCTION: 00ac8c80
void CompareRecs(bool* out, Rec* x, Rec* y) {
  int a = x->h1->s->key;
  int b = y->h1->s->key;
  if (a < b) { *out = true; return; }
  if (a != b) { *out = false; return; }
  int c = x->h2->s->key;
  int d = y->h2->s->key;
  if (c < d) { *out = true; return; }
  *out = false;
}
