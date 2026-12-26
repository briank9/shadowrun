// STATUS: MATCH
// DOES: [Physics] Takes the lock at +0x14, calls virtual function 09 of every object in the list at +0x08 (number at +0x0c) with the arguments, and releases the lock.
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
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8();
    virtual void notifyPhaseA(int a, int b, int c);
};
struct Group {
    char pad[8];
    Child** children;
    int count, capacity;
    Lock* lock;
    void notifyPhaseA(int a, int b, int c);
};

// FUNCTION: 00b718c0
void Group::notifyPhaseA(int a, int b, int c) {
    lock->enter();
    for (int i = 0; i < count; ++i)
        children[i]->notifyPhaseA(a, b, c);
    lock->leave();
}
