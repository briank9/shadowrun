// FUNCTION: 0x009cd420
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Base {
    virtual ~Base() {}
    static void operator delete(void*, unsigned int);
};
struct Member {
    int x;
    ~Member();
};
struct Derived : Base {
    char pad1[8];
    Member m;
    char pad2[100];
    Derived();
};
Derived::Derived() {}
