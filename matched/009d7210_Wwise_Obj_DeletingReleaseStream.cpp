// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
void AkFree(void* p, unsigned int size);
struct Base {
    int pad[20];
    virtual ~Base();
};
struct Derived : Base {
    void ReleaseList();
    virtual ~Derived();
    void operator delete(void* p) { AkFree(p, 0x54); }
};
// FUNCTION: 009d7210
Derived::~Derived() {
    if (((int*)this)[9] != 0) {
        ReleaseList();
    }
}
