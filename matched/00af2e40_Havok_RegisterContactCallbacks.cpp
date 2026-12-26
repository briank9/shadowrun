// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Enters the functions for a capsule against a triangle in the table of the collision dispatcher.
// NAME: hkCapsuleTriangleAgent3_registerAgent3
typedef void (*Callback)();
extern void GetSize(), Trace(), Update(), Flush(), Process(), Insert(), Remove(), Finish();
struct __declspec(align(16)) Callbacks {
    Callback getSize, finish, flush, process, insert, remove;
    Callback optional[3], update, trace;
    bool flag, enabled;
};
struct Dispatcher { void Record(Callbacks *, int, int); };

// FUNCTION: 00af2e40
void RegisterContactCallbacks(Dispatcher *dispatcher) {
    Callbacks c;
    c.enabled = false;
    c.optional[1] = 0;
    c.optional[2] = 0;
    c.optional[0] = 0;
    c.flag = false;
    c.getSize = GetSize;
    c.trace = Trace;
    c.update = Update;
    c.flush = Flush;
    c.process = Process;
    c.insert = Insert;
    c.remove = Remove;
    c.finish = Finish;
    dispatcher->Record(&c, 7, 5);
}
