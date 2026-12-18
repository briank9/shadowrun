// FLAGS: /Od /Gy
void __cdecl Wrap_FreeWithAllocator(void* p);
struct AnimHolderState {
    void DtorBody();
    AnimHolderState* vf00(unsigned int flags);
};
// FUNCTION: 004a4b70
AnimHolderState* AnimHolderState::vf00(unsigned int flags) {
    DtorBody();
    if ((flags & 1) != 0) {
        Wrap_FreeWithAllocator(this);
    }
    return this;
}
