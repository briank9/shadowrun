// STATUS: MATCH
// DOES: [App] Runs one step of the background work of the application, and saves or loads the game when that was asked for.
// NAME: Adept::Application::RunBackgroundStep
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);
struct Flags {
    volatile long value;
    void set(long mask) {
        long old;
        do {
            old = value;
        } while (InterlockedCompareExchange(&value, old | mask, old) != old);
    }
    void clear(long mask) {
        long old;
        do {
            old = value;
        } while (InterlockedCompareExchange(&value, old & ~mask, old) != old);
    }
};
struct Member {
    virtual void v0();
    virtual void stop();
};
struct Object {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void stop();
    char pad[0x64 - 4];
    bool first, second;
    char pad2[0xDC - 0x66];
    Flags flags;
    int pad3;
    Member* member;
    void cleanupFirst();
    void cleanupSecond();
    void shutdown();
};

// FUNCTION: 004cbe80
void Object::shutdown() {
    flags.set(1);
    stop();
    member->stop();
    if (first)
        cleanupFirst();
    if (second)
        cleanupSecond();
    flags.clear(1);
}
