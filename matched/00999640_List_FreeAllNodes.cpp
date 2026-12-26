// STATUS: MATCH
// Wwise::List_FreeAllNodes
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees all stored names of sound banks and the list of them.
// NAME: Wwise::BankMgr_FreeBankNames

extern int g_poolId;
extern "C" int Free(int poolId, void* p);

struct Node {
    Node* next;
    int pad;
    void* ptr;
};

struct Pool {
    Node* head;
    void FreeAllBlocks();
};

// FUNCTION: 00999640
void __stdcall List_FreeAllNodes(Pool* p) {
    for (Node* n = p->head; n != 0; n = n->next) {
        Free(g_poolId, n->ptr);
    }
    p->FreeAllBlocks();
}
