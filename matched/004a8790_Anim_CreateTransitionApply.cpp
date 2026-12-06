// FLAGS: /O2 /Oy- /Gy
// STATUS: 74.3% frame ebp + volatile local spill match; original loads [ebp+8] after the store of the result, ours hoists it before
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
