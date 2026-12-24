// STATUS: MATCH
// DOES: [Network] Prepares a message with its own memory or with memory that is given.
// NAME: Netlib::Bitstream::Init
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator { virtual void s0(); virtual void s1(); virtual void s2();
                   virtual void* Alloc(int size, MemTag tag); virtual void Free(void* p, MemTag tag); };
extern Allocator* g_allocator;

struct Buffer
{
    int pad_0;
    int m_flag;     // 04
    void* m_data;   // 08
    int m_size;     // 0c
    int m_cap;      // 10
    int f14;        // 14
    int m_bits;     // 18
    int f1c;        // 1c
    int f20;        // 20
    int f24;        // 24
    int f28;        // 28
    int f2c;        // 2c
    char m_owned;   // 30
    char b31;
    char b32;
    char b33;
    char b34;
    char b35;
    void InitWithSize(int a, int b, void* c);
};

// FUNCTION: 0065de00
void Buffer::InitWithSize(int a, int b, void* c)
{
    if (c != 0) {
        m_data = c;
        m_owned = 0;
        m_size = a;
        m_cap = b;
    } else {
        m_size = a;
        m_cap = a + 0x10;
        Allocator* al = g_allocator;
        m_data = al->Alloc(a + 0x10, MemTag(10));
        m_owned = 1;
    }
    b31 = 0;
    f1c = 0;
    f14 = 0;
    f20 = 0;
    b33 = 0;
    f28 = 0;
    f2c = 0;
    b34 = 0;
    b35 = 0;
    m_bits = m_size * 8;
    m_flag = 1;
    f24 = 0x400;
}
