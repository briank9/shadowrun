// STATUS: MATCH
// DOES: [Physics] Constructor of a Havok object with one reference that stores one value at offset 0xc (Probably: the type of a shape).
// NAME: HkObject_ctorTypeValue_00a52200
// FUNCTION: 00a52200
inline void* operator new(unsigned int, void* p) { return p; }
struct HkObj {
    virtual ~HkObj() throw() {}
    char pad4[2];
    unsigned short m6;
    int m8;
    int m12;
    HkObj* Init(int arg);
};
HkObj* HkObj::Init(int arg) {
    m6 = 1;
    HkObj* r = new (this) HkObj();
    r->m8 = 0;
    r->m12 = arg;
    return r;
}
