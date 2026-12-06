// STATUS: MATCH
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

// FUNCTION: 004a3b60
void Anim::AnimHolderState::ctor_dtor()
{
    *(void**)this = g_AnimHolderState_vftable;
    AnimState::ctor_dtor();
}
