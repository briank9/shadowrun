// STATUS: 14.2%
// FUNCTION: 0x00422290
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void __cdecl Fn_420970(int a, int b, int c);
unsigned int __stdcall WaitForSingleObject_422290(void* h, unsigned int ms);
int __stdcall CloseHandle_422290(void* h);

struct Node_00422290 {
    Node_00422290* next;
    Node_00422290* prev;
    void* val;
};
struct List_00422290 {
    int pad;
    Node_00422290* head;
    int size;
};
struct Arg_00422290 {
    int pad;
    void* handle;
};
struct Mgr_00422290 {
    char pad[0x68];
    Arg_00422290* cur;
};
extern Mgr_00422290* g_mgr_00422290;

struct Obj_00422290 {
    char pad0[0x88];
    List_00422290 list1;
    char pad1[0x0c];
    List_00422290 list2;
    void Remove(Arg_00422290* arg);
};

void Obj_00422290::Remove(Arg_00422290* arg) {
    Node_00422290* n = list1.head->next;
    while (n != list1.head) {
        if (n->val == arg->handle) {
            if (g_mgr_00422290->cur == arg) {
                Fn_420970(4, 4, 1);
            }
            WaitForSingleObject_422290(n->val, 0xffffffff);
            CloseHandle_422290(n->val);
            if (n != list1.head) {
                n->prev->next = n->next;
                n->next->prev = n->prev;
                Mem_FreeOrRelease(n, g_heap);
                --list1.size;
            }
            return;
        }
        n = n->next;
    }
    n = list2.head->next;
    while (n != list2.head) {
        if (n->val == arg->handle) {
            if (g_mgr_00422290->cur == arg) {
                Fn_420970(4, 4, 1);
            }
            WaitForSingleObject_422290(n->val, 0xffffffff);
            CloseHandle_422290(n->val);
            if (n != list2.head) {
                n->prev->next = n->next;
                n->next->prev = n->prev;
                Mem_FreeOrRelease(n, g_heap);
                --list2.size;
            }
            return;
        }
        n = n->next;
    }
}
