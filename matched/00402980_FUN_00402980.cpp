// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Core] Copies 12 bytes from the given record to the object (offset 0x24) and returns the object.
struct Vf402980 { float x; float y; float z; };
struct Obj402980 {
    char pad_0[0x24];
    float x;   // +0x24
    float y;   // +0x28
    float z;   // +0x2c
    Obj402980& Copy(const Vf402980* v);
};

// FUNCTION: 00402980
Obj402980& Obj402980::Copy(const Vf402980* v) {
    x = v->x;
    y = v->y;
    z = v->z;
    return *this;
}
