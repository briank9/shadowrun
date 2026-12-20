// STATUS: 41.0% explicit ??0ReplyControl@@QAE@H@Z ctor with /EHa emits exact SEH + security cookie frame (100/84B)
// FLAGS: /O2 /Gy /EHa /GS /MD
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
// FUNCTION: 008acaa0 ??0ReplyControl@@QAE@H@Z
ReplyControl::ReplyControl(int a) : Base(a) {}
