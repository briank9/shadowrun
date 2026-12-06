// STATUS: MATCH
struct Sub { void ReleaseEntries(int); };
struct AnimHolder { char pad_0[0x28]; Sub* ptr_28; void vf0B(int a); };
// FUNCTION: 004b24c0
void AnimHolder::vf0B(int a) { if (ptr_28) ptr_28->ReleaseEntries(a); }
