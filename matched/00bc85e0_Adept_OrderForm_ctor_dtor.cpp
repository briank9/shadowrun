// STATUS: MATCH
// DOES: [Shared] Constructor of an order for creating an object at a place: class, values, matrix (the unit matrix when none is given) and a waiting record.
// NAME: Adept_OrderFormWithPlacement_ctor
namespace Adept {

struct Handle {
  int a, b;
  Handle() : a(0), b(0) {}
};

extern const float g_zero;    // 0xf1b18c
extern const float g_one;     // 0xf1b190

struct Mat43 {
  float m[4][3];
  Mat43() {}
  void SetIdentity() {
    float z = g_zero;
    float o = g_one;
    m[0][0] = o;  m[0][1] = z; m[0][2] = z;
    m[1][0] = z; m[1][1] = o;  m[1][2] = z;
    m[2][0] = z; m[2][1] = z; m[2][2] = o;
    m[3][0] = z; m[3][1] = z; m[3][2] = z;
  }
  Mat43& operator=(const Mat43& o) {
    m[0][0] = o.m[0][0]; m[0][1] = o.m[0][1]; m[0][2] = o.m[0][2];
    m[1][0] = o.m[1][0]; m[1][1] = o.m[1][1]; m[1][2] = o.m[1][2];
    m[2][0] = o.m[2][0]; m[2][1] = o.m[2][1]; m[2][2] = o.m[2][2];
    m[3][0] = o.m[3][0]; m[3][1] = o.m[3][1]; m[3][2] = o.m[3][2];
    return *this;
  }
};

struct Inner {
  char flag;
  void* owner;
};

struct OrderForm {
  int field_4;
  Handle h;
  int field_10;
  int field_14;
  int field_18;
  int field_1c;
  OrderForm(const Handle& hh, int a, int b, int c, int d) {
    h = hh; field_10 = a; field_14 = b; field_18 = c; field_1c = d;
  }
  virtual void f0();
};

struct OrderFormWithPlacement : OrderForm {
  Mat43 placement;
  Inner* inner;
  OrderFormWithPlacement(const Handle& hh, int a, int b, const Mat43* m, Inner* in, int c, int d);
  virtual void f0();
};

// FUNCTION: 00bc85e0
OrderFormWithPlacement::OrderFormWithPlacement(const Handle& hh, int a, int b, const Mat43* m, Inner* in, int c, int d)
  : OrderForm(hh, a, b, c, d) {
  __declspec(align(16)) Mat43 id;
  if (!m) {
    id.SetIdentity();
    m = &id;
  }
  placement = *m;
  inner = in;
  if (in) {
    in->flag = 1;
    in->owner = this;
  }
}

}
