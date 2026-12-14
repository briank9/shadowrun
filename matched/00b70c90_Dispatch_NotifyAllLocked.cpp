// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Lock {
    char pad[0xc];
    char section[0x1c];
    int owner, thread;
    void enter();
    void leave() {
        owner = -1;
        thread = -1;
        LeaveCriticalSection(section);
    }
};
struct Child {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual void notify(int a, int b, int c);
};
struct Group {
    char pad[8];
    Child** children;
    int count, capacity;
    Lock* lock;
    void notify(int a, int b, int c);
};

// FUNCTION: 00b70c90
void Group::notify(int a, int b, int c) {
    lock->enter();
    for (int i = 0; i < count; ++i)
        children[i]->notify(a, b, c);
    lock->leave();
}
