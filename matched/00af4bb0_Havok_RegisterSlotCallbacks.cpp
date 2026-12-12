// STATUS: MATCH
typedef void (*Callback)();
extern void cb43f0(), cb4620(), cb4450(), cb4370(), cb42b0(), cb42f0(), cb4330(), cb43c0();
struct __declspec(align(16)) Callbacks {
    Callback table[11];
    bool enabled, alternate;
    Callbacks() {
        alternate = false;
        table[6] = 0;
        table[7] = 0;
        table[8] = 0;
    }
};
struct Dispatcher {
    void Register(const Callbacks&, int, int);
};

// FUNCTION: 00af4bb0
void Havok_RegisterSlotCallbacks(Dispatcher* dispatcher, int a, int b) {
    Callbacks c;
    c.table[0] = cb43f0;
    c.table[10] = cb4620;
    c.table[9] = cb4450;
    c.table[2] = cb4370;
    c.table[3] = cb42b0;
    c.table[4] = cb42f0;
    c.table[5] = cb4330;
    c.table[1] = cb43c0;
    c.enabled = true;
    dispatcher->Register(c, a, b);
}
