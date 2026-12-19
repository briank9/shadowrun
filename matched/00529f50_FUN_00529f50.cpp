// FUNCTION: 0x00529f50
// NAME: FUN_00529f50
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
struct Target {
    void** vtbl;
    char pad[0x24];
    unsigned int flags;
    char pad2[8];
    char m34;
    void vf6c() { ((void (__thiscall*)(Target*))vtbl[0x6c / 4])(this); }
    void vf74() { ((void (__thiscall*)(Target*))vtbl[0x74 / 4])(this); }
};
struct Node {
    char pad[0x10];
    Target* target;
};
struct Ctx {
    Node* node;
};
int __cdecl FUN_00529f50(Ctx* ctx, int mode) {
    Target* t = ctx->node->target;
    ((void (__thiscall*)(Ctx*))0x00489100)(ctx);
    if (mode == 1) {
        if (t->flags & 0x30) {
            t->vf6c();
            return 0;
        }
    } else if ((t->flags & 0x30) == 0x20) {
        if (((bool (__thiscall*)(char*))0x004b51e0)(&t->m34)) {
            t->vf74();
        }
    }
    return 0;
}
