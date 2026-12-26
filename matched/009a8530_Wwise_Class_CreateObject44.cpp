// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009a8530
// STATUS: MATCH
// DOES: [Audio] Creates a 68-byte action for sound events, probably the one that stops sounds, and enters it into the table of actions.
// NAME: Wwise::Action_CreateB_009a8530
extern int g_poolId;
extern void* AkMalloc(unsigned int size, int poolId);
struct Base {
    Base(int a, int b);
    virtual ~Base();
};
struct Derived : public Base {
    char pad[0x40];
    Derived(int a, int b) : Base(a, b) {}
    void InsertBucket();
    static Derived* Create(int a, int b);
};
inline void* operator new(unsigned int, void* p) { return p; }
Derived* Derived::Create(int a, int b) {
    Derived* obj = (Derived*)AkMalloc(0x44, g_poolId);
    if (obj) {
        new (obj) Derived(a, b);
        obj->InsertBucket();
        return obj;
    }
    return 0;
}
