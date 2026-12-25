// STATUS: MATCH
// DOES: [Animation] Passes both arguments on to virtual function 33 of the object, with zero as the third one.
namespace Anim {
struct AnimMultiHolder {
    void* vfptr;
    void vf0D(float a, int b);
};
}

typedef void (__thiscall *VF0D_Fn)(void*, float, int, int);

// FUNCTION: 008bf570
void Anim::AnimMultiHolder::vf0D(float a, int b)
{
    VF0D_Fn f = (VF0D_Fn)(*(void***)this)[0x84 / 4];
    f(this, a, b, 0);
}
