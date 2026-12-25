// STATUS: MATCH
// NAME: Elemental::ShaderBall::Create
// DOES: [Rendering] Creates an object of the class Elemental::ShaderBall: gets 136 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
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
