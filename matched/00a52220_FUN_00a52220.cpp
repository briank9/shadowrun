// STATUS: MATCH
// DOES: [Physics] Constructor of a Havok object with one reference that stores one value at offset 0xc (Probably: the type of a shape).
// NAME: HkObject_ctorTypeValue_00a52220
// FUNCTION: 00a52220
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
    m8 = 0;
    m12 = arg;
    return new (this) HkObj();
}
