// STATUS: 28.6% not a standalone function: the bytes start mid-function (unaligned) and pop edi without a push edi; a fragment of a larger routine, not matchable as written
void __cdecl Vec4_Resize_stub(void* a, void* b);
// FUNCTION: 006c0061
void __cdecl Wrap_Vec4Resize(void* a, void* b) {
    Vec4_Resize_stub(a, b);
}
