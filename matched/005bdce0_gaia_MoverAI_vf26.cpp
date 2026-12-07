// STATUS: MATCH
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
