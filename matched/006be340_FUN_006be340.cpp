// STATUS: MATCH (gen_clusters: E24)
// DOES: [Effects] Creates settings for the shaking of the camera.
// NAME: PixelStorm::ScreenShakeTemplate::ScreenShakeTemplate
// Derived ctor: base ctor out of line with the same argument, then the vptr and 12 member store(s)
// (ctor-body stores; the ref form keeps the original's store order).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x3c];
    int f_40;                              // +0x40
    int f_44;                              // +0x44
    int f_48;                              // +0x48
    int f_4c;                              // +0x4c
    int f_50;                              // +0x50
    int f_54;                              // +0x54
    int f_58;                              // +0x58
    int f_5c;                              // +0x5c
    int f_60;                              // +0x60
    int f_64;                              // +0x64
    int f_68;                              // +0x68
    int f_6c;                              // +0x6c
    Mid(int x) : Base(x), f_40(0), f_44(0), f_48(0), f_4c(0), f_50(0), f_54(0), f_58(0), f_5c(0), f_60(0), f_64(0), f_68(0), f_6c(0) {}
};
struct Obj : Mid {
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 006be340
Obj::Obj(int x) : Mid(x)
{}
