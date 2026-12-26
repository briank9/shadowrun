// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Font] Frees all memory blocks in a list of the letter painter.
// NAME: RasterBlockList_Free
void __stdcall SafeFree_Object(void* p);

struct ListNode { int pad0; void* payload; ListNode* next; };

// FUNCTION: 00bb6e87
static __declspec(noinline) void List_FreeAllNodes_00bb6e87(ListNode* n)
{
    while (n != 0) {
        ListNode* next = n->next;
        SafeFree_Object(n->payload);
        SafeFree_Object(n);
        n = next;
    }
}

// dummy caller so the static function gets the register convention
void Dummy_CallFree_00bb6e87(ListNode* n)
{
    List_FreeAllNodes_00bb6e87(n);
}
