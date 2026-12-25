// STATUS: MATCH
// NAME: Anim::BlenderNodeBase::GetCycleLength
// DOES: [Animation] Calls virtual function 18, the length of the animation, unless a class has its own version.
namespace Anim {
struct AnimAimPoseHolder {
    void** vptr;
    void vf13();
};
}

// FUNCTION: 004a2130
void Anim::AnimAimPoseHolder::vf13()
{
    typedef void (__thiscall *Fn)(void*);
    ((Fn)vptr[0x48 / 4])(this);
}
