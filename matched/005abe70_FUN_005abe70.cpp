// STATUS: MATCH (automatch: twin of 0055fa20)
// NAME: gaia::Action_Timer::Create
// DOES: [Game logic] Creates an object of the class gaia::Action_Timer: gets 136 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
struct ShaderBall;
extern int g_01279d34;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
struct ShaderBall {
    ShaderBall* ctor_dtor(int x);
};
// FUNCTION: 005abe70
ShaderBall* FUN_005abe70(int tag) {
    ShaderBall* p = (ShaderBall*)Mem_AllocTagged(0x88, tag);
    if (p) return p->ctor_dtor(g_01279d34);
    return 0;
}
