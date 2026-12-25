// STATUS: MATCH
// DOES: [AI] Hands the value at offset 0x10 of the argument to the object at offset 0x1d8, which marks it as new; virtual function 38 of gaia::MoverAI and 2 more classes.
namespace gaia {
struct Node {
    char pad_0[0x10];
    int h;
};
struct Slot {
    Node* node;
    void SetHandle(int h);
};
struct Holder {
    void SetFlagFromValue(Slot* s);
};
struct MoverAI {
    char pad_0[0x1d8];
    Holder* holder;
    void vf26(Slot s);
};
}
// FUNCTION: 005bdce0
void gaia::MoverAI::vf26(Slot s) {
    s.SetHandle(s.node->h);
    holder->SetFlagFromValue(&s);
}
