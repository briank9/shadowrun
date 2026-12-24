// STATUS: MATCH
// DOES: [Menus] Closes a given screen: goes to the empty screen first when it is the current one, waits for its work and takes it off the list.
// NAME: CXUISceneManager::UnloadScene
// FUNCTION: 0x00422290
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct Pair { int a, b; };
void __cdecl Fn_420970(Pair p, bool c);
unsigned int __stdcall WaitForSingleObject_422290(void* h, unsigned int ms);
int __stdcall CloseHandle_422290(void* h);

struct Node_422b {
    Node_422b* next;
    Node_422b* prev;
    void* val;
};
struct List_422b {
    int pad;
    Node_422b* head;
    int size;
};
struct Arg_422b {
    int pad;
    void* handle;
};
struct Mgr_422b {
    char pad[0x68];
    Arg_422b* cur;
};
extern Mgr_422b* g_mgr_00422290;

struct Obj_422b {
    char pad0[0x88];
    List_422b list1;
    char pad1[0x0c];
    List_422b list2;
    void Remove(Arg_422b* arg);
};

void Obj_422b::Remove(Arg_422b* arg) {
    Node_422b* head1 = list1.head;
    for (Node_422b* n = head1->next; n != head1; n = n->next) {
        void* h = n->val;
        if (h == arg->handle) {
            if (g_mgr_00422290->cur == arg) {
                { Pair p; p.a = p.b = 4; Fn_420970(p, true); }
            }
            WaitForSingleObject_422290(h, 0xffffffff);
            CloseHandle_422290(h);
            if (n != list1.head) {
                n->prev->next = n->next;
                n->next->prev = n->prev;
                Mem_FreeOrRelease(n, g_heap);
                --list1.size;
            }
            return;
        }
    }
    Node_422b* head2 = list2.head;
    for (Node_422b* n = head2->next; n != head2; n = n->next) {
        void* h = n->val;
        if (h == arg->handle) {
            if (g_mgr_00422290->cur == arg) {
                { Pair p; p.a = p.b = 4; Fn_420970(p, true); }
            }
            WaitForSingleObject_422290(h, 0xffffffff);
            CloseHandle_422290(h);
            if (n != list2.head) {
                n->prev->next = n->next;
                n->next->prev = n->prev;
                Mem_FreeOrRelease(n, g_heap);
                --list2.size;
            }
            return;
        }
    }
}
