// STATUS: MATCH (automatch: twin of 0055fa20)
// DOES: [Core] Creates an object of its class: gets 136 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
struct ShaderBall;
extern int g_01279618;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct ShaderBall {
    ShaderBall* ctor_dtor(int x);
};
// FUNCTION: 0052c3e0
ShaderBall* FUN_0052c3e0(int tag) {
    ShaderBall* p = (ShaderBall*)Mem_AllocTagged(0x88, tag);
    if (p) return p->ctor_dtor(g_01279618);
    return 0;
}
