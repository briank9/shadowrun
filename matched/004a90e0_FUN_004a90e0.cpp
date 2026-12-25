// STATUS: MATCH
// NAME: Anim::BlendSlot::BlendSlot
// DOES: [Animation] Creates a slot for an animation of a blender.
// FUNCTION: 004a90e0 ??0D@@QAE@H@Z
extern const float g_c24;
struct Base { virtual ~Base() throw() {} int bm4; Base(int x); };
struct __declspec(novtable) Mid : Base {
    int m8;
    char pad_c[0x24 - 0xc];
    float f24;
    Mid(int x) : Base(x) {
        { float& r = f24; r = g_c24; }
        m8 = 0;
    }
};
struct D : Mid {
    virtual ~D() throw() {}
    D(int x);
};
D::D(int x) : Mid(x) {
    *(float*)((char*)this + 0x20) = 0.0f;
}
