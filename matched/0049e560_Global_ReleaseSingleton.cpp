// STATUS: MATCH
// DOES: [Core] Deletes the global sorted tree of the file system when it shuts down.
// NAME: FileSystemTree_Delete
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

// FUNCTION: 0049e560
void Global_ReleaseSingleton() {
    delete g_list;
    g_list = 0;
}
