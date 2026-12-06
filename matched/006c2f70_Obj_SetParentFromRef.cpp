// STATUS: MATCH
struct Obj {
    char pad_0[0xd0];
    void* parent;
    void SetParentFromRef(void* ref);
};

// FUNCTION: 006c2f70
void Obj::SetParentFromRef(void* ref)
{
    if (ref != 0) {
        parent = ((void**)ref)[1];
        return;
    }
    parent = 0;
    return;
}
