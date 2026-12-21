// STATUS: MATCH (automatch: twin of 0055fa20)
struct ShaderBall;
extern int g_01959620;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct ShaderBall {
    ShaderBall* ctor_dtor(int x);
};
// FUNCTION: 00825180
ShaderBall* FUN_00825180(int tag) {
    ShaderBall* p = (ShaderBall*)Mem_AllocTagged(0x88, tag);
    if (p) return p->ctor_dtor(g_01959620);
    return 0;
}
