// STATUS: MATCH
// DOES: [Effects] Stores a reference to an object at offset 0xd0: the number at offset 4 of the given object, or zero when there is none; used by PixelStorm::Event::SetSecondElement.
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
