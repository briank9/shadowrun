// STATUS: MATCH (unlisted batch unlisted_3542)
// DOES: [Core] Destroys the pair of a shared text and a list of numbers at offset 0xc of a tree entry.
struct Sub { void Run(); };
struct Obj {
    char pad_0[0xc];
    Sub sub;
};

// FUNCTION: 00422bf0
void __stdcall FUN_00422bf0(Obj* p) { p->sub.Run(); }
