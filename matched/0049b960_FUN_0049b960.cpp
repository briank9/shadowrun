// STATUS: MATCH (unlisted batch unlisted_3546)
// DOES: [Files] Lets go of the object behind the reference at offset 0x18 of the given record.
struct Sub { void Run(); };
struct Obj {
    char pad_0[0x18];
    Sub sub;
};

// FUNCTION: 0049b960
void __stdcall FUN_0049b960(Obj* p) { p->sub.Run(); }
