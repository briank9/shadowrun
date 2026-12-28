// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Empties the global table (0x1959648) of the sounds that mission scripts started.
// NAME: sr::Action_Sound::ClearNames
struct Node {
    Node* f0;
    Node* f4;
    Node* f8;
};
struct Tree {
    int f0;
    Node* f4;
    unsigned int f8;
    void Erase_0082b6d0(Node* n);
    void Clear() {
        Erase_0082b6d0(f4->f4);
        f4->f4 = f4;
        f8 = 0;
        f4->f0 = f4;
        f4->f8 = f4;
    }
};
extern Tree* g_head_1959648;
struct Action_Sound {
    void vf35();
};
// FUNCTION: 0082bdf0
void Action_Sound::vf35() {
    g_head_1959648->Clear();
}
