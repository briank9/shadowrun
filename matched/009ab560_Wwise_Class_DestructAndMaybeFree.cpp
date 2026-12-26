// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009ab560
// SYMBOL: ??_GDerived@@UAEPAXI@Z
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a sound object and frees the memory if asked to.
// NAME: Wwise::Sound_DeletingDestructor

struct Member {
    int pad[13];
    ~Member();
};

struct Base1 {
    int b1[6];
    virtual ~Base1();
};

struct Base2 {
    int b2[35];
    virtual void v2();
};

struct Derived : Base1, Base2 {
    Member m_member;
    virtual ~Derived();
    void operator delete(void* p, unsigned int sz);
};

Derived::~Derived() {}

void ForceEmit(Derived* p) {
    delete p;
}
