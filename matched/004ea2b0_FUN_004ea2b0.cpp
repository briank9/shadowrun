// STATUS: MATCH twin of 0082bdf0
// FLAGS: /O2 /Gy
// DOES: [Teams] Forgets all special relations between teams.
// NAME: TeamRelations_Clear
struct Node {
    Node* f0;
    Node* f4;
    Node* f8;
};
struct Tree {
    int f0;
    Node* f4;
    unsigned int f8;
    void Erase_004e9530(Node* n);
    void Clear() {
        Erase_004e9530(f4->f4);
        f4->f4 = f4;
        f8 = 0;
        f4->f0 = f4;
        f4->f8 = f4;
    }
};
extern Tree* g_head_1279070;
struct Action_Sound {
    void vf35();
};
// FUNCTION: 004ea2b0
void Action_Sound::vf35() {
    g_head_1279070->Clear();
}
