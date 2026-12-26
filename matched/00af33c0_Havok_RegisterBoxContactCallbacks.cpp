// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Enters the functions for a box against a box in the table of the collision dispatcher.
// NAME: hkBoxBoxAgent3_registerAgent3
typedef void (*Callback)();
extern void GetSize(), Trace(), Flush(), Process(), Insert(), Remove(), Finish();
struct __declspec(align(16)) Callbacks {
    Callback getSize, finish, flush, process, insert, remove;
    Callback optional[4], trace;
    bool flag, enabled;
};
struct Dispatcher { void Record(Callbacks *, int, int); };

// FUNCTION: 00af33c0
void RegisterBoxContactCallbacks(Dispatcher *dispatcher) {
    Callbacks c;
    c.enabled = false;
    c.optional[1] = 0;
    c.optional[2] = 0;
    c.optional[3] = 0;
    c.optional[0] = 0;
    c.flag = false;
    c.getSize = GetSize;
    c.trace = Trace;
    c.flush = Flush;
    c.process = Process;
    c.insert = Insert;
    c.remove = Remove;
    c.finish = Finish;
    dispatcher->Record(&c, 6, 6);
}
