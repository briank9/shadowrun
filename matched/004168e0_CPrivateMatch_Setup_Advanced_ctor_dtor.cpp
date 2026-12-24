// STATUS: MATCH
// DOES: [Menus] Creates the advanced setup page of a private match with all its fields empty.
// NAME: CPrivateMatch_Setup_Advanced::CPrivateMatch_Setup_Advanced
struct Pair {
    int x, y;
    Pair() : x(4), y(4) {}
};
struct ControlBase {
    int a, b, c, d, e, f, g, h;
    bool active, enabled;
    int pad;
    Pair pair;
    bool state;
    int value;
    char reserved[16];
    int count;
    bool ready;
    ControlBase() : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0) {
        value = 0;
        state = false;
        enabled = false;
        count = 0;
        ready = false;
    }
};
struct AdvancedSetup : ControlBase {
    struct Slots {
        int options, reserved1, reserved2;
        int i, j, k, l, m, n, o;
        void clear() { options = 15; i = 0; j = 0; k = 0; l = 0; m = 0; n = 0; o = 0; }
    } slots;
    virtual ~AdvancedSetup();
    AdvancedSetup();
};

// FUNCTION: 004168e0
AdvancedSetup::AdvancedSetup() {
    active = true;
    slots.clear();
    enabled = true;
}
