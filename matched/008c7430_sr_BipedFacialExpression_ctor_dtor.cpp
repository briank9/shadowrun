// STATUS: 9.5%
// FUNCTION: 008c7430 ??0BipedFacialExpression@@QAE@H@Z
// FLAGS: /O2 /Gy /EHsc /GS /MD

struct Base {
    virtual ~Base();
    int m_04;
    int m_08;
    int m_0c;
    Base(int a);
};

struct Vec {
    void* m_begin;
    void* m_end;
    void* m_cap;
    Vec() : m_begin(0), m_end(0), m_cap(0) {}
    ~Vec();
};

struct BipedFacialExpression : public Base {
    Vec m_vec;
    BipedFacialExpression(int a);
};

BipedFacialExpression::BipedFacialExpression(int a)
    : Base(a)
{
}
