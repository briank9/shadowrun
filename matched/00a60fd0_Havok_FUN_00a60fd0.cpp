// STATUS: MATCH
// NAME: hkMoppEmbeddedShape_ctor
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a shape with its triangles inside the mopp data: works out the box and sorts the parts.
// FUNCTION: 00a60fd0

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline ~hkArray() {}
    void Reserve(int a, int b, int c); // 0x00a61320
};

struct Less {  };
void __cdecl SortOrInit(void* data, int a, int b, Less c);
__forceinline void SortArr(void* d, int n, Less l) { if (n > 1) SortOrInit(d, 0, n - 1, l); }

__forceinline void Z4(float* v) { v[3] = 0.0f; v[2] = 0.0f; v[1] = 0.0f; v[0] = 0.0f; }
struct Base1 {
    virtual ~Base1() {}
    __forceinline Base1(int t) : m_refCount(1), m_type(0), m_userData(t) {}
    unsigned short m_memSizeAndFlags; // +0x04
    unsigned short m_refCount;        // +0x06
    unsigned int m_type;              // +0x08
    unsigned int m_userData;          // +0x0c
};

struct ShapeDesc;
struct RC { void* vt; unsigned short m_mem; unsigned short m_ref; __forceinline void addRef() { if (m_mem != 0) m_ref++; } };
struct Base2 {
    virtual ~Base2() {}
    __forceinline Base2(ShapeDesc* c) : m_pChild(c) {}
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
    MyShape(ShapeDesc* pChild, const Range* pRange);
};

extern float g_defaultFloat; // 0x0110fde8

MyShape::MyShape(ShapeDesc* pChild, const Range* pRange) : Base1(0xb), Base2(pChild) { ((RC*)m_pChild)->addRef();
    m_40[0] = pChild->m_a[0]; m_40[1] = pChild->m_a[1]; m_40[2] = pChild->m_a[2]; m_40[3] = pChild->m_a[3];
    m_18 = pChild->m_i0; m_1c = pChild->m_i1;
    m_68 = 0; m_60 = g_defaultFloat; m_64 = 6;
    Z4(m_50);
    PostInit();
    if (pRange) {
        m_arr.Reserve(0, pRange->m_first, pRange->m_count);
        SortArr(m_arr.m_data, m_arr.m_size, Less());
    }
}
