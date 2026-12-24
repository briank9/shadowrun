// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [AI] Tells whether a cell lies at an edge: a step in a direction or in the two directions beside it is not possible.
// NAME: gaia::AIMap::Grid::IsAtEdge
struct Ctx {
    char data[0x20];
    void __thiscall init();
};
struct Outer {
    int m_0;
    Ctx c;
    void __thiscall adv1(int a);
    void __thiscall adv2(int a);
};
struct Obj {
    bool __thiscall step(int a, Ctx* c, int b, int flag);
    bool __thiscall fn(int a, int b);
};
// FUNCTION: 005dc4b0
bool __thiscall Obj::fn(int a, int b) {
    Outer o;
    o.c.init();
    o.m_0 = b;
    if (!step(a, &o.c, b, 1)) {
        return true;
    }
    o.adv1(1);
    if (!step(a, &o.c, o.m_0, 1)) {
        return true;
    }
    o.adv2(2);
    if (!step(a, &o.c, o.m_0, 1)) {
        return true;
    }
    return false;
}
