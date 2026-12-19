// STATUS: 9.5%
// FUNCTION: 008acaa0 ??0ReplyControl@@QAE@H@Z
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

struct ReplyControl : public Base {
    Vec m_vec;
    ReplyControl(int a);
};

ReplyControl::ReplyControl(int a)
    : Base(a)
{
}
