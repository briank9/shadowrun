// STATUS: MATCH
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
