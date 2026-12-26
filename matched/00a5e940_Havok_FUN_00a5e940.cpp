// STATUS: MATCH 100.0% (39/39 bytes) agent=g7
// FUNCTION: 0x00a5e940
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys a collision filter that lets everything through (sets the vtables of its base classes).
// NAME: hkNullCollisionFilter_dtor
struct hkBaseObject {
    int pad;
    virtual ~hkBaseObject();
};
struct I1 { virtual void i1(); };
struct I2 { virtual void i2(); };
struct I3 { virtual void i3(); };
struct I4 { virtual void i4(); };
struct Derived : public hkBaseObject, public I1, public I2, public I3, public I4 {
    virtual ~Derived();
};
Derived::~Derived() {
}
