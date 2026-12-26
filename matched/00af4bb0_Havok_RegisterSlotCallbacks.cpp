// STATUS: MATCH
// DOES: [Physics] Enters the functions for two convex shapes in the table of the collision dispatcher.
// NAME: hkPredGskAgent3_registerAgent3
typedef void (*Callback)();
extern void af43f0(), af4620(), af4450(), af4370(), af42b0(), af42f0(), af4330(), af43c0();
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
    c.table[0] = af43f0;
    c.table[10] = af4620;
    c.table[9] = af4450;
    c.table[2] = af4370;
    c.table[3] = af42b0;
    c.table[4] = af42f0;
    c.table[5] = af4330;
    c.table[1] = af43c0;
    c.enabled = true;
    dispatcher->Register(c, a, b);
}
