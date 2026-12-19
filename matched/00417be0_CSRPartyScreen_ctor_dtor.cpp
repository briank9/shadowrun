// STATUS: 94%
// FUNCTION: 00417be0
extern void* g_vftable_Member;
struct Pair {
    int x, y;
    Pair() : x(4), y(4) {}
};
struct ControlBase {
    int a, b, c, d, e, f, g, h;
    bool first, second;
    int pad;
    Pair pair;
    bool active;
    int count;
    char reserved[16];
    int i;
    bool enabled;
    ControlBase() : a(0), b(0), c(0), d(0), e(0), f(0), g(0), h(0) {
        count = 0;
        active = false;
        first = false;
        second = false;
        i = 0;
        enabled = false;
    }
};
struct Member {
    void* vptr;
    int value;
};
struct CSRPartyScreen : ControlBase {
    int j, k, l;
    Member member;
    int m, reserved2, n, o, p;
    bool ready;
    virtual ~CSRPartyScreen();
    CSRPartyScreen();
};

CSRPartyScreen::CSRPartyScreen() {
    first = true;
    j = 0;
    k = 0;
    l = 0;
    member.value = 0;
    member.vptr = &g_vftable_Member;
    m = 0;
    n = 0;
    o = 0;
    p = 0;
    ready = false;
    second = true;
}
