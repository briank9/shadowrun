// STATUS: MATCH
// FUNCTION: 0x009d7100
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern void helper();
struct Base {
    virtual ~Base();
};
struct Derived : Base {
    char pad[0x20];
    void* f24;
    virtual ~Derived();
};
Derived::~Derived() {
    if (f24) helper();
}
