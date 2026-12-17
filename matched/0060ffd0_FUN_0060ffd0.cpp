// STATUS: 54.8% (original hoists the float constant load to entry and keeps the zero in a register; ours reloads it late)
// Constructor: vtable, self-pointer to the embedded block at +0x20, a 0x80000008 tag, a zero, and a float constant.
struct Blk { virtual void Vf(); float f4; int pad8; int padc; void* p10; unsigned a14; unsigned a18; Blk() throw(); };

// FUNCTION: 0060ffd0
Blk::Blk() throw()
{
    p10 = (char*)this + 0x20;
    a14 = 0;
    a18 = 0x80000008u;
    f4 = 3.402820018375656e+38f;
}
