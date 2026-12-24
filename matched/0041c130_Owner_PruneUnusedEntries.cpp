// STATUS: MATCH
// DOES: [Menus] Closes a loaded screen that is no longer used and takes it off the list.
// NAME: CXUISceneManager::CloseUnusedScene
// Walks a std::list of XUI handles, releases the first one that none of the four scene pointers references.
long __stdcall Xui_ApplyFlagsInit(long h, long flags);   // 0xb8173a
long __stdcall Handle_ValidateAndFinalize(long h);       // 0xb7bd38
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* g_listHeap;                                 // 0x11e86d8

struct Scene {
    int pad0;
    long handle;
};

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
    void erase(Node* where)
    {
        if (where != head) {
            where->prev->next = where->next;
            where->next->prev = where->prev;
            Mem_FreeOrRelease(where, g_listHeap);
            --size;
        }
    }
};

struct Owner {
    char pad0[0x64];
    Scene* s64;
    Scene* s68;
    Scene* s6c;
    Scene* s70;
    char pad74[0x88 - 0x74];
    HandleList list;
    void PruneUnusedEntries();
};

// FUNCTION: 0041c130
void Owner::PruneUnusedEntries()
{
    for (Node* n = list.begin(); n != list.end(); n = n->next) {
        long h = n->val;
        if ((s68 && s68->handle == h) || (s64 && s64->handle == h) ||
            (s6c && s6c->handle == h) || (s70 && s70->handle == h))
            continue;
        Xui_ApplyFlagsInit(h, -1);
        Handle_ValidateAndFinalize(h);
        list.erase(n);
        return;
    }
}
