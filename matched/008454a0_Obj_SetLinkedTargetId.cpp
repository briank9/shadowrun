// STATUS: MATCH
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
