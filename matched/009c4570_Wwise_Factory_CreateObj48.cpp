// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c4570
// STATUS: MATCH
// DOES: [Audio] Creates an action for sound events that pauses sounds, and enters it into the table of actions.
// NAME: Wwise::ActionPause_Create
extern int g_poolId;
extern void* AkMalloc(unsigned int size, int poolId);
struct Base {
    Base(int a, int b);
    virtual ~Base();
};
struct Derived : public Base {
    char pad[0x40];
    unsigned char m_flag;
    Derived(int a, int b) : Base(a, b) { m_flag = 1; }
    void InsertBucket();
    static Derived* Create(int a, int b);
};
inline void* operator new(unsigned int, void* p) { return p; }
Derived* Derived::Create(int a, int b) {
    Derived* obj = (Derived*)AkMalloc(0x48, g_poolId);
    if (obj) {
        new (obj) Derived(a, b);
        obj->InsertBucket();
        return obj;
    }
    return 0;
}
