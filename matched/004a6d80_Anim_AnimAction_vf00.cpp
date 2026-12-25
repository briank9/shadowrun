// STATUS: MATCH
// NAME: Anim::AnimAction::DeletingDestructor
// DOES: [Animation] Destroys an animation action and frees its memory if asked to.
// FLAGS: /Od /Gy
extern "C" void __cdecl Wrap_FreeWithAllocator(void* p);
struct AnimAction {
    ~AnimAction();
    void* scalarDeletingDtor(unsigned int flags);
};
// FUNCTION: 004a6d80
void* AnimAction::scalarDeletingDtor(unsigned int flags) {
    this->~AnimAction();
    if (flags & 1) {
        Wrap_FreeWithAllocator(this);
    }
    return this;
}
