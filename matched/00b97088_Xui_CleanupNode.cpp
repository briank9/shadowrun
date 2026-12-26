// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Frees the shared tables of a menu file: texts, vectors, rotations and custom data.
// NAME: XuiFileTables_Free
void __stdcall SafeFree_Object(void* p);

struct Node {
    char pad_0[0xc];
    void* m0c;
    char pad_10[0x8];
    void* m18;
    char pad_1c[0x8];
    void* m24;
    void FreeTwoMembersIfSet();
    void Cleanup();
};

// FUNCTION: 00b97088
void Node::Cleanup() {
    SafeFree_Object(m24);
    SafeFree_Object(m18);
    SafeFree_Object(m0c);
    FreeTwoMembersIfSet();
}
