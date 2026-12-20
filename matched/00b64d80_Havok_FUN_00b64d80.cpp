// TARGET: 0x00b64d80
// FUNCTION: 0x00b64d80
// FLAGS: /O2 /Gy
// NAME: Havok_FUN_00b64d80
// STATUS: 71.7% VS2005 draft (558/562B, cached Allocator* al = TlsGetValue(g_tlsIdx) in cases 7 and 2)

struct Mat3 {
    unsigned int m[12]; // 0x30 bytes
    void CopyFrom(const Mat3* src); // 0x504370
};

struct Block5 {
    unsigned int d[5];
};

struct RefObj {
    virtual void Delete(int flags); // 0x00
    virtual void v04();
    virtual void v08();
    virtual int GetType();          // 0x0c
    unsigned short memSizeAndFlags; // 0x04
    unsigned short refCount;        // 0x06

    void addReference() {
        if (memSizeAndFlags != 0) {
            ++refCount;
        }
    }
    void removeReference() {
        if (memSizeAndFlags != 0) {
            --refCount;
            if (refCount == 0) {
                Delete(1);
            }
        }
    }
};

struct SrcShape : RefObj {
    unsigned char pad08[0x18];
    Mat3 m20;                  // 0x20
    unsigned char pad50[0x10];
    Mat3 m60;                  // 0x60
    unsigned char pad90[0x30];
    Block5 c0;                 // 0xc0
    unsigned char padd4[0x28];
    Block5 fc;                 // 0xfc
    Block5 f110;               // 0x110
    Block5 f124;               // 0x124
};

struct DstShape2 : RefObj {
    unsigned char pad08[0x18];
    Mat3 m20;                  // 0x20
    Mat3 m50;                  // 0x50
    Block5 f80;                // 0x80
    DstShape2* Ctor2();        // 0xabae80
};

struct DstShape7 : RefObj {
    unsigned char pad08[0x18];
    Mat3 m20;                  // 0x20
    Mat3 m50;                  // 0x50
    Block5 f80;                // 0x80
    Block5 f94;                // 0x94
    Block5 fa8;                // 0xa8
    DstShape7* Ctor7();        // 0xae1f00
};

struct WrapShape : RefObj {
    unsigned char pad08[0x04];
    SrcShape* child;           // 0x0c
    unsigned char pad10[0x04];
    unsigned int f14;          // 0x14
    unsigned int f18;          // 0x18
    unsigned char f1c;         // 0x1c
    WrapShape* CtorWrap(unsigned int a, unsigned int b, RefObj* c, unsigned int d); // 0xabda60
};

struct Allocator {
    void* Alloc(int size, int tag); // 0xa49c70
};

extern "C" __declspec(dllimport) Allocator* __stdcall TlsGetValue(int tlsIdx); // 0x198b184
extern int g_tlsIdx;          // 0x195b754

WrapShape* Havok_FUN_00b64d80(WrapShape* shape) {
    SrcShape* src = shape->child;
    RefObj* child = 0;
    switch (src->GetType()) {
    case 7: {
        Allocator* al = TlsGetValue(g_tlsIdx);
        void* mem = al->Alloc(0xc0, 0x2a);
        ((RefObj*)mem)->memSizeAndFlags = 0xc0;
        DstShape7* d = ((DstShape7*)mem)->Ctor7();
        child = d;
        d->m20.CopyFrom(&src->m20);
        d->m50.CopyFrom(&src->m60);
        d->f80 = src->fc;
        d->fa8 = src->f124;
        d->f94 = src->f110;
        break;
    }
    case 2: {
        Allocator* al = TlsGetValue(g_tlsIdx);
        void* mem = al->Alloc(0xa0, 0x2a);
        ((RefObj*)mem)->memSizeAndFlags = 0xa0;
        DstShape2* d = ((DstShape2*)mem)->Ctor2();
        child = d;
        d->m20.CopyFrom(&src->m20);
        d->m50.CopyFrom(&src->m60);
        d->f80 = src->c0;
        break;
    }
    case 18:
    case 19:
        shape->addReference();
        return shape;
    default:
        return 0;
    }
    void* mem = TlsGetValue(g_tlsIdx)->Alloc(0x2c, 0x2a);
    ((RefObj*)mem)->memSizeAndFlags = 0x2c;
    WrapShape* res = ((WrapShape*)mem)->CtorWrap(shape->f14, shape->f18, child, shape->f1c);
    child->removeReference();
    return res;
}
