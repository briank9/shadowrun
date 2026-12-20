// FLAGS: /Od /Ob1 /EHsc
// STATUS: MATCH twin of 004a87c0
struct AnimTransition;
AnimTransition* Anim_CreateAnimTransition();

struct AnimTransition {
    void Dispatch(int a, int b);
};

// FUNCTION: 004a87c0
AnimTransition* Anim_CreateTransitionApply_87c0(int a, int b)
{
    AnimTransition* volatile t = Anim_CreateAnimTransition();
    t->Dispatch(a, b);
    return t;
}
