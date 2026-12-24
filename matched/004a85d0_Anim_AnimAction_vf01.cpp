// STATUS: MATCH
// FLAGS: /Od /Gy
// DOES: [Animation] Loads an action animation, a transition that is started on purpose, from a file.
// NAME: Anim::AnimAction::Load
namespace Anim {
struct Key {
    unsigned index;
    Key(unsigned, unsigned);
};
struct Container { bool HasEntries(); };
extern unsigned table;
extern void Apply(void*, unsigned*);
struct AnimTransition {
    char reserved[0xac];
    void vf01(void*, const Key&, Container*);
};
struct AnimAction : AnimTransition {
    unsigned field;
    void vf01(void*, unsigned, Container*);
};

// FUNCTION: 004a85d0
void AnimAction::vf01(void* target, unsigned input, Container* list) {
    AnimTransition::vf01(target, Key(input, table), list);
    if (list->HasEntries())
        return;
    Apply(target, &field);
}
}
