// FLAGS: /O2 /Oy- /Gy
// STATUS: 0.0 not checked yet
struct AnimTransition;
AnimTransition* Anim_CreateAnimTransition();

struct AnimTransition {
    void Dispatch(int a, int b);
};

// FUNCTION: 004a8790
AnimTransition* Anim_CreateTransitionApply(int a, int b)
{
    AnimTransition* volatile t = Anim_CreateAnimTransition();
    t->Dispatch(a, b);
    return t;
}
