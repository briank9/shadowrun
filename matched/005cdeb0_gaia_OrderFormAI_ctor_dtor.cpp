// STATUS: MATCH
// DOES: [AI] Creates an empty order for an AI character.
// NAME: gaia::OrderFormAI::OrderFormAI
struct Hd {
  int v;
  Hd* Set(int x);
  Hd() { Set(0xff); }
};
struct P { int a, b; P() : a(0), b(0) {} };
extern P g_defaultPair;
struct R { int p; R() : p(0) {} ~R(); };
struct R2 { int p, q; R2() : p(0), q(0) {} ~R2(); };
namespace Adept {
struct OrderForm {
  OrderForm();
  virtual ~OrderForm();
  int pad_4[0x17];
};
}
namespace gaia {
struct OrderFormAI : Adept::OrderForm {
  bool f60, f61, f62;
  int f64;
  Hd h;      // +0x68
  int f6c;
  P pr;      // +0x70
  int f78;
  R r7c;
  R2 r80;
  OrderFormAI();
  virtual ~OrderFormAI();
};
// FUNCTION: 005cdeb0
OrderFormAI::OrderFormAI() : f78(0) {
  f60 = false;
  h = Hd();
  f61 = false;
  pr = g_defaultPair;
  f62 = false;
}
}
