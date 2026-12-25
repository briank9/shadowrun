// STATUS: MATCH
// DOES: [Loading] Runs after a resource was loaded: lets it finish its work, or tells it that nobody waits for it any more; returns 0.
// FLAGS: /O2 /Gy
// NAME: FUN_00529f50
struct Obj34 { bool Check(); };
struct Target { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); int pad4[9]; unsigned flags; int pad2c[2]; Obj34 m34; };
struct Node { char pad[0x10]; Target* target; };
struct Ctx { Node* node; void ReleaseSlot(); };
// FUNCTION: 00529f50
int __cdecl FUN_00529f50(Ctx* ctx, int mode) {
    Target* t = ctx->node->target;
    ctx->ReleaseSlot();
    if (mode == 1) { if (t->flags & 0x30) t->v27(); }
    else if ((t->flags & 0x30) == 0x20 && t->m34.Check()) t->v29();
    return 0;
}
