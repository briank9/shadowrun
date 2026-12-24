// STATUS: MATCH
// DOES: [Audio] Frees the lists of sounds started by mission scripts when the game shuts down.
// NAME: ScriptSounds_Shutdown
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Node { void Unlink(); ~Node() { Unlink(); } };

struct ListNode { ListNode* next; ListNode* prev; };
struct ListIt { ListNode* p; };
struct List {
    int al;
    ListNode* head;
    unsigned size;
    ListIt erase(ListIt first, ListIt last);
    ~List() {
        ListIt b; b.p = head->next;
        ListIt e; e.p = head;
        erase(b, e);
        Mem_FreeOrRelease(head, DAT_011e86d8);
        head = 0;
        size = 0;
    }
};

struct Obj { virtual ~Obj(); };

template<class T> inline void Delete(T* p) { if (p) { p->~T(); Mem_FreeOrRelease(p, DAT_011e86d8); } }

extern Node* g_node;
extern List* g_list;
extern Obj* g_obj;

// FUNCTION: 0082c440
void Global_ShutdownGroup()
{
    Delete(g_node);
    g_node = 0;
    Delete(g_list);
    g_list = 0;
    if (g_obj) delete g_obj;
    g_obj = 0;
}
