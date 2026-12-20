// STATUS: 34.7% constructor field init/store ordering differs
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
extern const float g_f28c3c;
extern const float g_fe9050;
struct HkRefBase {
    unsigned short s4;
    unsigned short s6;
    int i8;
    HkRefBase() : s6(1), i8(0) {}
};
struct hkArr {
    void* data;
    int size;
    unsigned int cap;
    hkArr() : data(0), size(0), cap(0x80000000u) {}
};
struct SubC {
    unsigned short c;
    unsigned short pad_e;
    int p10;
    int p14;
    hkArr arr;
    SubC() : c(1) {}
    void Init(void* owner);
};
struct Obj : HkRefBase {
    SubC sub;
    float f24;
    float f28;
    float f2c;
    virtual ~Obj();
    Obj();
};
// FUNCTION: 00ab0d80
Obj::Obj() : f24(g_f28c3c), f28(1.0f), f2c(g_fe9050) {
    sub.Init(this);
}
