// STATUS: MATCH
// DOES: [Animation] Stores the state from which a transition starts and its number; -1 when there is none.
// FLAGS: /Od /Gy

struct LinkedNodeObj {
    char pad_0[0x30];
    int link30;
    char pad_34[0x40 - 0x34];
    int* link40;
    char pad_44[0x90 - 0x44];
    int* link90;
    // FUNCTION: 004a4010
    void Obj_SetLinkedNode(int* node);
};

void LinkedNodeObj::Obj_SetLinkedNode(int* node)
{
    link40 = node;
    link90 = node;
    if (node != 0) {
        link30 = node[0xa];
    } else {
        link30 = -1;
    }
}
