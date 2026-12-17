// STATUS: MATCH (unlisted batch unlisted_3546)
struct Sub { void Run(); };
struct Obj {
    char pad_0[0x18];
    Sub sub;
};

// FUNCTION: 0049b960
void __stdcall FUN_0049b960(Obj* p) { p->sub.Run(); }
