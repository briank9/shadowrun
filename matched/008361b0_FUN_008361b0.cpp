// STATUS: MATCH (automatch: twin of 0055fa20)
// NAME: sr::State_Guard::Create
// DOES: [AI] Creates an object of the class sr::State_Guard: gets 136 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
struct ShaderBall;
extern int g_019596c0;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct ShaderBall {
    ShaderBall* ctor_dtor(int x);
};
// FUNCTION: 008361b0
ShaderBall* FUN_008361b0(int tag) {
    ShaderBall* p = (ShaderBall*)Mem_AllocTagged(0x88, tag);
    if (p) return p->ctor_dtor(g_019596c0);
    return 0;
}
