// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Stores the argument at +0xf8 of the object; used by Havok::RagDoll::SetState and 1 more function.
// FUNCTION: 00ae28e0
struct Obj {
    char pad_0[0xf8];
    float f8;
    void SetField0xF8(float v);
};

void Obj::SetField0xF8(float v) {
    f8 = v;
}
