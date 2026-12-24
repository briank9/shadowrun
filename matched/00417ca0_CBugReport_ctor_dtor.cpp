// STATUS: MATCH
// DOES: [Menus] Creates the bug report screen with all its fields empty.
// NAME: CBugReport::CBugReport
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
        active = true;
        state = false;
        enabled = false;
        count = 0;
        ready = false;
    }
};
struct CBugReport : ControlBase {
    int i, j, k, l, m, n, o, p;
    virtual ~CBugReport();
    CBugReport();
};

// FUNCTION: 00417ca0
CBugReport::CBugReport() : i(0), j(0), k(0), l(0), m(0), n(0), o(0), p(0) {}
