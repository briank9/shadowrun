// STATUS: MATCH
// FUNCTION: 0x009ab2d0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Base {
    virtual ~Base();
    char pad[0x18];
};
struct I2 {
    virtual void v2();
};
struct Member {
    ~Member();
};
struct Derived : Base, I2 {
    char pad2[0x8c];
    Member m;
    virtual ~Derived();
};
Derived::~Derived() {}
