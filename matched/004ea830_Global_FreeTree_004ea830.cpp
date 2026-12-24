// STATUS: MATCH twin of 0049e560
// DOES: [Teams] Frees the table of the relations between teams.
// NAME: TeamRelations_Destroy
extern void* g_allocator;
void __stdcall Free(void*, void*) throw();
struct Node { Node* next; };
struct Iterator {
    Node* node;
    Iterator(Node* n) : node(n) {}
};
struct List {
    int pad;
    Node* head;
    int count;
    Iterator Erase(Iterator, Iterator) throw();
    Iterator Begin() { return head->next; }
    Iterator End() { return head; }
    ~List() {
        Erase(Begin(), End());
        Free(head, g_allocator);
        head = 0;
        count = 0;
    }
    static void operator delete(void* p) { Free(p, g_allocator); }
};
extern List* g_list;

// FUNCTION: 004ea830
void Global_FreeTree_004ea830() {
    delete g_list;
    g_list = 0;
}
