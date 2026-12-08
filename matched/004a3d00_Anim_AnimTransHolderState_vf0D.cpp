// STATUS: 40.0% volatile self/p locals give frame and stores, but p test is reg not cmp mem; arg a reg differs
// FLAGS: /O2 /Oy- /Gy
namespace Anim {
struct AnimTransHolderState {
    char pad_0[0x24];
    int* object_24;
    void vf0D(unsigned int a, float b, unsigned int c);
};
}

// FUNCTION: 004a3d00
namespace Anim {
void AnimTransHolderState::vf0D(unsigned int a, float b, unsigned int c) {
    AnimTransHolderState* volatile self = this;
    AnimTransHolderState** pself = (AnimTransHolderState**)&self;
    int* volatile p = (*pself)->object_24;
    if (p != 0) {
        ((void (__thiscall *)(void*, unsigned int, float))(((void**)*p)[16]))(p, a, b);
    }
}
}
