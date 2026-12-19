// STATUS: PARTIAL 11.3%
// FLAGS: /O2 /Gy
// FUNCTION: 00a60fd0
// NAME: Havok_FUN_00a60fd0

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    void Reserve(int a, int b, int c); // 0x00a61320
};

extern "C" void __cdecl SortOrInit(void* data, int a, int b, unsigned char c); // 0x00a61480

struct Base1 {
    virtual ~Base1() {}
    unsigned short m_memSizeAndFlags; // +0x04
    unsigned short m_refCount;        // +0x06
    unsigned int m_type;              // +0x08
    unsigned int m_userData;          // +0x0c
};

struct Base2 {
    virtual ~Base2() {}
    void* m_pChild; // +0x14
};

struct Range {
    int m_first;
    int m_count;
};

struct ShapeDesc {
    unsigned char pad00[0x10];
    float m_a[4]; // +0x10
    int m_i0;     // +0x20
    int m_i1;     // +0x24
};

struct MyShape : public Base1, public Base2 {
    int m_18;         // +0x18
    int m_1c;         // +0x1c
    unsigned char pad20[0x20];
    float m_40[4];    // +0x40
    float m_50[4];    // +0x50
    float m_60;       // +0x60
    unsigned char m_64; // +0x64
    unsigned char pad65[3];
    int m_68;         // +0x68
    unsigned char pad6c[8];
    hkArray m_arr;    // +0x74

    void PostInit(); // 0x00a60290
    MyShape(void* pChild, const Range* pRange);
};

extern float g_defaultFloat; // 0x0110fde8

MyShape::MyShape(void* pChild, const Range* pRange) {
    m_refCount = 1;
    m_type = 0;
    m_userData = 0xb;
    m_pChild = pChild;
    m_arr.m_data = 0;
    m_arr.m_size = 0;
    m_arr.m_capacityAndFlags = 0x80000000;
    unsigned short* pObj = (unsigned short*)m_pChild;
    if (pObj[2] != 0) {
        pObj[3] += 1;
    }
    ShapeDesc* d = (ShapeDesc*)pChild;
    m_40[0] = d->m_a[0];
    m_40[1] = d->m_a[1];
    m_40[2] = d->m_a[2];
    m_40[3] = d->m_a[3];
    m_18 = d->m_i0;
    m_1c = d->m_i1;
    m_68 = 0;
    m_60 = g_defaultFloat;
    m_64 = 6;
    m_50[3] = 0.0f;
    m_50[2] = 0.0f;
    m_50[1] = 0.0f;
    m_50[0] = 0.0f;
    PostInit();
    if (pRange) {
        m_arr.Reserve(0, pRange->m_first, pRange->m_count);
        if (m_arr.m_size > 1) {
            SortOrInit(m_arr.m_data, 0, m_arr.m_size - 1, 0);
        }
    }
}
