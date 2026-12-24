// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Probably: takes part in one step of the physics engine as a helper thread.
// NAME: Havok_RunStepJob
struct A {
    int __thiscall tryLock();
    void __thiscall wait(float t);
    void __thiscall unlock(int* out);
    void __thiscall finalize();
};
struct B {
    void __thiscall release(int x);
    void __thiscall done();
};
struct Ctx {
    A* a;
    float t;
    B* b;
    int x;
};
// FUNCTION: 0060e050
void __cdecl run_ctx(Ctx* ctx) {
    A* a = ctx->a;
    int locked = a->tryLock();
    if (!locked) {
        a->wait(ctx->t);
        ctx->b->release(ctx->x);
    }
    ctx->b->done();
    a->unlock(&locked);
    if (!locked) {
        a->finalize();
    }
}
