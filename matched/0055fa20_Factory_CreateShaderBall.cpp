// STATUS: MATCH
struct ShaderBall;
extern int g_01279b04;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct ShaderBall {
    ShaderBall* ctor_dtor(int x);
};
// FUNCTION: 0055fa20
ShaderBall* Factory_CreateShaderBall(int tag) {
    ShaderBall* p = (ShaderBall*)Mem_AllocTagged(0x88, tag);
    if (p) return p->ctor_dtor(g_01279b04);
    return 0;
}
