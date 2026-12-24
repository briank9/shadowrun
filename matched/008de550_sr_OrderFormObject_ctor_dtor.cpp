// STATUS: MATCH
// DOES: [Objects] Creates an order for a new object in the world with place and speed.
// NAME: sr::OrderFormObject::OrderFormObject_WithPlace
// sr::OrderFormObject ctor: out-of-line base ctor (7 args, reordered), vptr, two zeroed ints, two Vec3 copies
// (member-wise float copy -> x87 fld/fstp), three floats.
struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct OrderFormBase {
  OrderFormBase(int a0, int a2, int a3, int a4, int a1, int a5, int a11);
  virtual ~OrderFormBase();
  char pad_4[0x5c];
};

struct OrderFormObject : OrderFormBase {
  int m60;
  int m64;
  Vec3 m68;
  Vec3 m74;
  float m80;
  float m84;
  float m88;
  OrderFormObject(int a0, int a1, int a2, int a3, int a4, int a5, const Vec3& v6, float f7, const Vec3& v8,
                  float f9, float f10, int a11);
  virtual ~OrderFormObject();
};

// FUNCTION: 008de550
OrderFormObject::OrderFormObject(int a0, int a1, int a2, int a3, int a4, int a5, const Vec3& v6, float f7,
                                 const Vec3& v8, float f9, float f10, int a11)
    : OrderFormBase(a0, a2, a3, a4, a1, a5, a11) {
  m60 = 0;
  m64 = 0;
  m68 = v6;
  m80 = f7;
  m74 = v8;
  m84 = f9;
  m88 = f10;
}
