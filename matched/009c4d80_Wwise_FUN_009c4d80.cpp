// FUNCTION: 009c4d80
// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Passes a new value of a sound effect on to all playing instances of a sound.
// NAME: Wwise::SoundBase_SetFxParamOnInstances

struct Node {
    void Method(int a1, int a2, int a3, int a4);
    char pad_0[0x10];
    Node* next;
};

struct Owner {
    char pad_0[0xa0];
    Node* head;
    void Each(int a1, int a2, int a3, int a4);
};

void Owner::Each(int a1, int a2, int a3, int a4) {
    Node* n = head;
    while (n) {
        int t = *(volatile int*)&a2;
        n->Method(a1, t, a3, a4);
        n = n->next;
    }
}
