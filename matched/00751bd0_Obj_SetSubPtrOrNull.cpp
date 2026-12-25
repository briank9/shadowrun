// STATUS: MATCH
// DOES: [Combat] Stores a reference to an object at offset 0x550: the number at offset 4 of the given object, or zero when there is none; used by NetHandle_PlayerKilledPlayer.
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
