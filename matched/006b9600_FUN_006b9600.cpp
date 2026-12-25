// STATUS: MATCH (automatch: twin of 0055fa20)
// NAME: PixelStorm::Tracer::Create
// DOES: [Core] Creates an object of the class PixelStorm::Tracer: gets 136 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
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
