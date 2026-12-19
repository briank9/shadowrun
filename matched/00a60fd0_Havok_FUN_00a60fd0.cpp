// STATUS: 10.7%
// FUNCTION: 0x00a60fd0
// FLAGS: /O2 /Gy

extern float g_fltConst; // 0x110fde8

struct RefObj {
    void* vtbl;
    unsigned short memSize; // +0x4
    short refCount;         // +0x6
};

struct SmallArr {
    void* data;
    int size;
    unsigned int cap; // 0x80000000 init
    void PushMany(const void* src, int count, int start);
};

struct SortCmp {
    char dummy;
};

void SortRange(void* data, int start, int last, SortCmp cmp);

struct BaseA {
    virtual ~BaseA();
    int f8;  // +0x8
    int fc;  // +0xc
};

struct BaseB {
    virtual ~BaseB();
};

struct ShapeDesc {
    unsigned char pad0[0x10];
    float f10, f14, f18, f1c;
    int f20, f24;
};

struct OptList {
    void* data;
    int count;
};

struct MyShape : public BaseA, public BaseB {
    ShapeDesc* desc;   // +0x14
    int f18;           // +0x18
    int f1c;           // +0x1c
    unsigned char pad20[0x20];
    float f40, f44, f48, f4c;
    float f50, f54, f58, f5c;
    float f60;         // +0x60
    unsigned char f64; // +0x64
    unsigned char pad65[3];
    int f68;           // +0x68
    unsigned char pad6c[8];
    SmallArr arr;      // +0x74

    void PostInit();
    MyShape(ShapeDesc* d, const OptList* opts);
};

MyShape::MyShape(ShapeDesc* d, const OptList* opts) {
    *(short*)((char*)this + 6) = 1;
    f8 = 0;
    fc = 0xb;
    desc = d;
    arr.data = 0;
    arr.size = 0;
    arr.cap = 0x80000000;
    RefObj* r = (RefObj*)desc;
    if (r->memSize != 0) {
        r->refCount += 1;
    }
    f40 = d->f10;
    f44 = d->f14;
    f48 = d->f18;
    f4c = d->f1c;
    f18 = d->f20;
    f1c = d->f24;
    f68 = 0;
    f60 = g_fltConst;
    f64 = 6;
    f5c = 0.0f;
    f58 = 0.0f;
    f54 = 0.0f;
    f50 = 0.0f;
    PostInit();
    if (opts) {
        arr.PushMany(0, (int)opts->data, opts->count);
        if (arr.size > 1) {
            SortCmp cmp;
            SortRange(arr.data, 0, arr.size - 1, cmp);
        }
    }
}
