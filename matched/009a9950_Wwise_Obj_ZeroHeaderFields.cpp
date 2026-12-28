// DOES: [Audio] Creates an empty 20-byte entry of a continuation list.
// NAME: Wwise::ContinuationItem_ctor
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a9950
struct Base {
    int f0;
    int f4;
    Base() : f0(0), f4(0) { _ReadWriteBarrier(); }
};
struct Obj : Base {
    unsigned short f8;
    unsigned char b0 : 1;
    unsigned char b1 : 1;
    int fc;
    int f10;
    Obj();
};
Obj::Obj() : f8(0), b0(0), b1(0), fc(0), f10(0) {}
