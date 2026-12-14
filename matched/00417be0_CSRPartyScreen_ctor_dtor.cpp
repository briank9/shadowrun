// STATUS: 76.0% inner member vptr and first flag stores scheduled in different order
struct Screen {
    virtual ~Screen();
    struct State {
        int a, b, c, d, e, f, g, h;
        State() : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0) {}
    } state;
    bool first, second;
    char pad[6];
    int x, y;
    bool active;
    int count;
    char pad2[0x10];
    int i;
    bool enabled;
    Screen() {
        x = 4;
        y = 4;
        count = 0;
        active = false;
        i = 0;
        enabled = false;
    }
};
struct Member {
    virtual ~Member();
    int value;
    Member() : value(0) {}
};
struct CSRPartyScreen : Screen {
    int j, k, l;
    Member member;
    int m, reserved, n, o, p;
    bool ready;
    CSRPartyScreen();
};

// FUNCTION: 00417be0
CSRPartyScreen::CSRPartyScreen() {
    first = true;
    j = 0;
    k = 0;
    l = 0;
    m = 0;
    n = 0;
    o = 0;
    p = 0;
    ready = false;
    second = true;
}
