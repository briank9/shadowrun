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
    virtual void shutdown(int a, int b, int c);
};
struct Group {
    char pad[8];
    Child** children;
    int count, capacity;
    Lock* lock;
    void shutdown(int a, int b, int c);
};

// FUNCTION: 00b70b50
void Group::shutdown(int a, int b, int c) {
    lock->enter();
    for (int i = 0; i < count; ++i)
        children[i]->shutdown(a, b, c);
    lock->leave();
}
