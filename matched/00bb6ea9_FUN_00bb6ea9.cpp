// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Font] Frees both lists of memory blocks of the letter painter.
// NAME: RasterBlockLists_Free
void __stdcall SafeFree_Object(void* p);

struct ListNode { int pad0; void* payload; ListNode* next; };

static __declspec(noinline) void List_FreeAllNodes_00bb6e87(ListNode* n)
{
    while (n != 0) {
        ListNode* next = n->next;
        SafeFree_Object(n->payload);
        SafeFree_Object(n);
        n = next;
    }
}

struct Lists { int pad0[3]; ListNode* a; ListNode* b; };

// FUNCTION: 00bb6ea9
static __declspec(noinline) void FUN_00bb6ea9(Lists* s)
{
    List_FreeAllNodes_00bb6e87(s->a);
    List_FreeAllNodes_00bb6e87(s->b);
}

void Dummy_00bb6ea9(Lists* s, Lists* t)
{
    FUN_00bb6ea9(s);
    FUN_00bb6ea9(t);
}
