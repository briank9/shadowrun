// STATUS: MATCH
// DOES: [Debug] Calls a function of every receiver of debug drawings with two values, guarded for several threads.
// NAME: hkDebugDisplay_CallAll2_00b70bb0
#include <windows.h>
struct Lock {
    char reserved[12];
    CRITICAL_SECTION section;
    int pad;
    int owner, level;
    void Enter();
    void Leave() {
        owner = -1;
        level = -1;
        LeaveCriticalSection(&section);
    }
};
struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual void Notify(int, int);
};
struct Container {
    int reserved[2];
    Child** children;
    int count;
    int capacity;
    Lock* lock;
    void NotifyChildren(int, int);
};

// FUNCTION: 00b70bb0
void Container::NotifyChildren(int a, int b) {
    lock->Enter();
    for (int i = 0; i < count; ++i)
        children[i]->Notify(a, b);
    lock->Leave();
}
