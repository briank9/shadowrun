// STATUS: MATCH
// DOES: [AI] Stores a reference to an object at offset 0x240: the number at offset 4 of the given object, or zero when there is none; used by sr::srPlatoon::UpdateLinkedCharacter.
struct Obj {
    char pad_0[0x240];
    int linked_id;
    void SetLinkedTargetId(int* src);
};

// FUNCTION: 008454a0
void Obj::SetLinkedTargetId(int* src)
{
    if (src != 0) {
        linked_id = src[1];
        return;
    }
    linked_id = 0;
    return;
}
