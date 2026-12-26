// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees all entries of a linked list.
// NAME: XuiList_FreeAllNodes
// FUNCTION: 00b73c80
struct ListNode { int a; ListNode* next; };
extern "C" void __stdcall SafeFree_Object(ListNode* n);
struct List {
    ListNode* head;
    void __thiscall FreeAllNodes();
};
void List::FreeAllNodes()
{
    ListNode* n = head;
    if (n != 0) {
        do {
            ListNode* nx = n->next;
            SafeFree_Object(n);
            n = nx;
        } while (n != 0);
    }
    head = 0;
}
