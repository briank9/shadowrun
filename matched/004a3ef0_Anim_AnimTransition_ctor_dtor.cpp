// STATUS: MATCH
// DOES: [Animation] Destructor: sets the vtable and runs the destructor of the base class.
// FLAGS: /Od /Oy- /Gy
namespace Anim {
struct AnimState {
    virtual void Vb();
    void ctor_dtor();
};
struct AnimHolderState : AnimState {
    virtual void Vf();
    void ctor_dtor();
};
}

extern void* g_AnimHolderState_vftable[];

// FUNCTION: 004a3ef0
void Anim::AnimHolderState::ctor_dtor()
{
    *(void**)this = g_AnimHolderState_vftable;
    AnimState::ctor_dtor();
}
