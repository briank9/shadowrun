// FLAGS: /Od /Ob1 /EHsc
// STATUS: MATCH flags /Od /Ob1 /EHsc (units.py: compilation-unit flags)
// DOES: [Animation] Creates a change between animation states and sets the state it starts from.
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
