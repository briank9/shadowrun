// STATUS: MATCH
// DOES: [Menus] Creates the party screen with all its fields empty.
// NAME: CSRPartyScreen::CSRPartyScreen
// FUNCTION: 00417be0
// FILLER: a flag is also set in the base constructor and some fields are set through a local reference; both add no code, they only fix the store order.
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
        { int& q = count; q = 0; }
        active = false;
        { bool& q = first; q = false; }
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
    { bool& q = first; q = true; }
    j = 0;
    k = 0;
    l = 0;
    { int& q = member.value; q = 0; }
    member.vptr = &g_vftable_Member;
    m = 0;
    { int& q = n; q = 0; }
    o = 0;
    p = 0;
    ready = false;
    second = true;
}
