// COMPILER: 1310
// FLAGS: /O2 /Gy
struct RecordB {
    RecordB(); // 0x009cf4d0
    char pad[0x34];
};
struct Base_9c7ba0 {
    int f4;
    int f8;
    Base_9c7ba0() : f4(0), f8(0) {}
};
struct WwiseObj_9c7ba0 : Base_9c7ba0 {
    virtual void dtor(int);
    int fc;          // +0xc
    RecordB rec;     // +0x10 .. +0x44
    int f44;         // +0x44
    int f48;         // +0x48
    int pad_4c[10];  // +0x4c .. +0x74
    int f74;         // +0x74
    WwiseObj_9c7ba0();
};
// FUNCTION: 009c7ba0
WwiseObj_9c7ba0::WwiseObj_9c7ba0()
    : fc(0)
{
    f44 = 0;
    f48 = 0;
    f74 = 0;
    *(int*)((char*)this + 0x24) = 0;
}
