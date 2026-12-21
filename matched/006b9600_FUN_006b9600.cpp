// STATUS: MATCH (automatch: twin of 0055fa20)
struct ShaderBall;
extern int g_01941a78;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct ShaderBall {
    ShaderBall* ctor_dtor(int x);
};
// FUNCTION: 006b9600
ShaderBall* FUN_006b9600(int tag) {
    ShaderBall* p = (ShaderBall*)Mem_AllocTagged(0x88, tag);
    if (p) return p->ctor_dtor(g_01941a78);
    return 0;
}
