// STATUS: MATCH
// DOES: [App] Creates the object for the main thread of the game.
// NAME: Adept::MainThread::MainThread
namespace Adept {
struct Thread {
    Thread(int, int);
    virtual void Run();
    char reserved[0x18];
};
struct MainThread : Thread {
    struct Pair {
        int a, b;
        Pair() : a(0), b(0) {}
    };
    int field1c;
    Pair first;
    int field28;
    Pair second, third;
    int field3c, field40, field44, field48;
    MainThread(int, int);
    virtual void Run();
};
extern MainThread* g_mainThread;

// FUNCTION: 004e4e80
MainThread::MainThread(int a, int b)
    : Thread(a, b) {
    field1c = 0;
    field28 = 0;
    field40 = 0;
    field3c = 0;
    field48 = 0;
    field44 = 0;
    g_mainThread = this;
}
}
