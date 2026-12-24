// STATUS: MATCH
// DOES: [Menus] Forgets all loaded screens in both lists.
// NAME: CXUISceneManager::ClearSceneLists
long __stdcall Xui_ApplyFlagsInit(long h, long flags);   // 0xb8173a
long __stdcall Handle_ValidateAndFinalize(long h);       // 0xb7bd38
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* g_listHeap;                                 // 0x11e86d8

struct Node {
    Node* next;
    Node* prev;
    long val;
};

struct HandleList {
    int alloc;
    Node* head;
    unsigned int size;
    Node* begin() { return head->next; }
    Node* end() { return head; }
    Node* erase(Node* where)
    {
        Node* n = where;
        where = where->next;
        if (n != head) {
            n->prev->next = n->next;
            n->next->prev = n->prev;
            Mem_FreeOrRelease(n, g_listHeap);
            --size;
        }
        return where;
    }
};

struct Owner {
    char pad0[0x88];
    HandleList list1;
    char pad94[0xa0 - 0x94];
    HandleList list2;
    void ClearTwoLinkLists();
};

// FUNCTION: 0041b7a0
void Owner::ClearTwoLinkLists()
{
    for (Node* n = list1.begin(); n != list1.end(); ) {
        long h = n->val;
        Xui_ApplyFlagsInit(h, -1);
        Handle_ValidateAndFinalize(h);
        n = list1.erase(n);
    }
    for (Node* n = list2.begin(); n != list2.end(); ) {
        long h = n->val;
        Xui_ApplyFlagsInit(h, -1);
        Handle_ValidateAndFinalize(h);
        n = list2.erase(n);
    }
}
