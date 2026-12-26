// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Frees the textures of the cache that nobody uses and that were not drawn in this or the last frame, unless this is switched off.
// NAME: XuiTextureCache_Sweep
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
struct Node {
    char reserved[8];
    int refs;
    char gap[0x20];
    unsigned frame;
    int extra, tracked, size;
    char padding[8];
    Node* next;
    void Clear();
};
extern unsigned g_frame;
extern void __stdcall Free(void*);
struct List {
    char reserved[0x48];
    Node* head;
    int extra, disabled, total, field58, count, field60;
    CriticalSection lock;
    void Unlink(Node*);
};

// FUNCTION: 00babce5
void __stdcall List_RemoveMatching(List* list) {
    if (!list->disabled) {
        EnterCriticalSection(&list->lock);
        for (Node* p = list->head; p;) {
            Node* next = p->next;
            if (p->frame == g_frame || p->frame == g_frame - 1)
                break;
            if (!p->refs) {
                list->total -= p->size;
                if (p->tracked)
                    --list->count;
                list->Unlink(p);
                p->Clear();
                Free(p);
            }
            p = next;
        }
        LeaveCriticalSection(&list->lock);
    }
}
