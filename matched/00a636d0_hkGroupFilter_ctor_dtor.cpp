// STATUS: MATCH 100.0% (39/39 bytes) agent=g7
// FUNCTION: 0x00a636d0
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys a group filter.
// NAME: hkGroupFilter_dtor
struct hkBaseObject {
    int pad;
    virtual ~hkBaseObject();
};
struct I1 { virtual void i1(); };
struct I2 { virtual void i2(); };
struct I3 { virtual void i3(); };
struct I4 { virtual void i4(); };
struct hkGroupFilter : public hkBaseObject, public I1, public I2, public I3, public I4 {
    virtual ~hkGroupFilter();
};
hkGroupFilter::~hkGroupFilter() {
}
