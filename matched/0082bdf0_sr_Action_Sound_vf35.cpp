// STATUS: 18.4% register allocation: original keeps head in edi and &head->f4 in esi across the call; ours re-derives offsets from one register
// FUNCTION: 0082bdf0
struct Node {
    Node* f0;
    Node* f4;
    Node* f8;
};
struct Head {
    int f0;
    Node* f4;
    unsigned int f8;
};
extern Head* g_head_1959648;
void __stdcall Refcount_Release(unsigned int v);
struct Action_Sound {
    char pad_0[0x0];
    void vf35();
};
void Action_Sound::vf35() {
    Head* h = g_head_1959648;
    Refcount_Release((unsigned int)h->f4->f4);
    h->f4->f4 = h->f4;
    h->f8 = 0;
    h->f4->f0 = h->f4;
    h->f4->f8 = h->f4;
}
