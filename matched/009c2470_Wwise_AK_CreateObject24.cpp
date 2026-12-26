// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c2470
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an action for sound events that lets a repeated or continuous sound end after the present part, and enters it into the table of actions.
// NAME: Wwise::ActionBreak_Create

void* operator new(unsigned int size, long pool);

extern long g_pool;

struct Base {
    int pad[8];
    Base(int a, int b);
    virtual void v0();
    void AddToIndex();
};

struct Derived : Base {
    Derived(int a, int b) : Base(a, b) {}
    virtual void v0();
};

Derived* CreateObj(int a, int b) {
    Derived* p = new (g_pool) Derived(a, b);
    if (p) {
        p->AddToIndex();
    }
    return p;
}
