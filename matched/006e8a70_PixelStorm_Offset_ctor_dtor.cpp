// FUNCTION: 0x006e8a70
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc /GS
struct SubObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};

namespace PixelStorm {
struct Base {
    ~Base();
};

struct Offset : public Base {
    char m_pad[0x5c];
    SubObj* m_sub;
    virtual ~Offset();
};

Offset::~Offset() {
    m_sub->v4();
}
}
