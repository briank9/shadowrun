// v3: single return expression with int first compare + unsigned short second compare!
struct hkBool {
  unsigned char v;
  hkBool(bool b) : v(b ? 1 : 0) {}
};
struct Sub { char pad_0[0x20]; unsigned short key; };
struct Holder { char pad_0[0x90]; Sub* s; };
struct Rec { int pad_0; Holder* h1; Holder* h2; };

// FUNCTION: 00ac8c80
hkBool CompareRecs(Rec* x, Rec* y) {
  int a = x->h1->s->key;
  int b = y->h1->s->key;
  return (a < b) || (a == b && x->h2->s->key < y->h2->s->key);
}
