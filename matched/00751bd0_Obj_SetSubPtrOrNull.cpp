// STATUS: MATCH
struct Obj {
    char pad_0[0x550];
    void* sub;
    void SetSubPtrOrNull(void* src);
};

// FUNCTION: 00751bd0
void Obj::SetSubPtrOrNull(void* src)
{
    if (src != 0) {
        sub = ((void**)src)[1];
        return;
    }
    sub = 0;
    return;
}
