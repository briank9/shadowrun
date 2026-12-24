// STATUS: MATCH
// DOES: [Weapons] Creates a projectile.
// NAME: sr::Projectile::Projectile
// sr::Projectile ctor: base ObjectApplyCallback(arg), vptr, zeroed fields, a Holder member at 0x3c0
// (owned flag / iface / handle, out-of-line dtor 0x7b1770), then Obj_ResetDefaults().
struct Iface { virtual void v0(); virtual void Release(); };
struct Handle { void* p; Handle() : p(0) {} };
struct Flag { char c; Flag() : c(0) {} };
struct Ptr { Iface* p; Ptr() : p(0) {} };
struct Holder {
  Flag m_owned;
  Ptr m_iface;
  void* m_handle;
  int pad_0c[2];
  int f_14;
  int f_18;
  int pad_1c[19];
  int f_68;
  int f_6c;
  int pad_70[3];
  int f_7c;
  int f_80;
  Holder() : m_handle(0), f_14(0), f_18(0x3b), f_68(0), f_6c(0), f_7c(3), f_80(0) {}
  ~Holder();
};

namespace sr {
struct ObjectApplyCallback {
  ObjectApplyCallback(int a);
  virtual ~ObjectApplyCallback();
  char pad_4[0x3b4];
};

struct Projectile : ObjectApplyCallback {
  int field_3b8;
  int field_3bc;
  Holder field_3c0;
  int pad_444[2];
  int field_44c;
  Projectile(int a);
  virtual ~Projectile();
  void Obj_ResetDefaults();
};

// FUNCTION: 008d4480
Projectile::Projectile(int a)
    : ObjectApplyCallback(a), field_3b8(0), field_3bc(0) {
  field_44c = 0;
  Obj_ResetDefaults();
}
}
