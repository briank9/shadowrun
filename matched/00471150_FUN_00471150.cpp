// STATUS: MATCH (gen_clusters: E24)
// DOES: [Animation] Creates empty channel data: the memory for one pose of a skeleton.
// NAME: FasaAnim::ChannelData::ChannelData
// Derived ctor: base ctor out of line; the stores before the vptr store belong to a novtable middle class (its ctor
// BODY, in asm order: an init list would follow declaration order), the rest are the derived ctor body (ref form).
struct Base {
    Base(int x);
    virtual ~Base();
};
struct __declspec(novtable) Mid : Base {
    char pad_4[0x8];
    int f_c;                              // +0xc
    int f_10;                              // +0x10
    int f_14;                              // +0x14
    int f_18;                              // +0x18
    int f_1c;                              // +0x1c
    int f_20;                              // +0x20
    int f_24;                              // +0x24
    int f_28;                              // +0x28
    Mid(int x) : Base(x) { f_24 = 0; f_28 = 0; f_c = 0; f_10 = 0; f_14 = 0; f_18 = 0; f_1c = 0; f_20 = 0; }
};
struct Obj : Mid {
    Obj(int x);
    virtual ~Obj();
};

// FUNCTION: 00471150
Obj::Obj(int x) : Mid(x)
{

}
