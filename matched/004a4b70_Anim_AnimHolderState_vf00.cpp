// FLAGS: /O2 /Oy- /Gy
// STATUS: 47.7% frame and prologue match; original tests (flags & 1) via `and eax,1` after reloading this from [ebp-4] after the dtor call, and returns this from [ebp-4] after the free; ours reloads this before the test
void __cdecl Wrap_FreeWithAllocator(void* p);
struct AnimHolderState {
    void DtorBody();
    AnimHolderState* vf00(unsigned int flags);
};
// FUNCTION: 004a4b70
AnimHolderState* AnimHolderState::vf00(unsigned int flags) {
    AnimHolderState* volatile self = this;
    self->DtorBody();
    if ((flags & 1) != 0) {
        Wrap_FreeWithAllocator(self);
    }
    return self;
}
