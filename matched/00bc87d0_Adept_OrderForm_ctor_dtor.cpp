// STATUS: MATCH
// DOES: [Shared] Constructor of an empty order with a place; sets the function to call with the created object.
// NAME: Adept_OrderFormWithPlacement_ctorEmpty
namespace Adept {

struct Handle {
  int a, b;
  Handle() : a(0), b(0) {}
};
extern Handle g_nullHandle;   // 0x1277b08

extern const float g_zero;    // 0xf1b18c
extern const float g_one;     // 0xf1b190

struct Mat43 {
  float m[4][3];
  Mat43() {
    float z = g_zero;
    float o = g_one;
    m[0][0] = o;  m[0][1] = z; m[0][2] = z;
    m[1][0] = z; m[1][1] = o;  m[1][2] = z;
    m[2][0] = z; m[2][1] = z; m[2][2] = o;
    m[3][0] = z; m[3][1] = z; m[3][2] = z;
  }
};

void Callback(void*);

struct OrderForm {
  int field_4;
  Handle h;
  int field_10;
  int field_14;
  int field_18;
  OrderForm() { h = g_nullHandle; field_14 = 0; field_18 = 0; }
  virtual void f0();
};

struct OrderFormWithPlacement : OrderForm {
  void (*cb)(void*);
  Mat43 placement;
  int field_50;
  OrderFormWithPlacement();
  virtual void f0();
};

// FUNCTION: 00bc87d0
OrderFormWithPlacement::OrderFormWithPlacement() : cb(Callback), field_50(0) {
}

}
