// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Animation] Creates a skeleton mapper with a copy of the given mapping data.
// NAME: hkSkeletonMapper_ctor_00a3e980
struct HkBase {
    unsigned short s4;
    unsigned short s6;
    HkBase() : s6(1) {}
    virtual ~HkBase();
};
struct hkArr {
    void* data;
    int size;
    unsigned int cap;
    hkArr() : data(0), size(0), cap(0x80000000u) {}
};
struct Sub8 {
    int a0;
    int a4;
    hkArr arr1;
    hkArr arr2;
    hkArr arr3;
    unsigned char b2c;
    void Init(int arg);
    Sub8() {
        a0 = 0;
        a4 = 0;
        b2c = 1;
    }
};
struct ObjA3 : HkBase {
    Sub8 sub;
    ObjA3(int arg);
};
// FUNCTION: 00a3e980
ObjA3::ObjA3(int arg) {
    sub.Init(arg);
}
