// STATUS: 18.9% std::list erase register/prologue diff (108B vs 104B)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" void* g_alloc;
extern "C" void __cdecl free_node(void* node, void* alloc);
struct Node {
    Node* next;
    Node* prev;
};
struct List {
    int pad0;
    Node* head;
    int size;
    void __thiscall clear();
    Node** __thiscall erase_range(Node** out, Node* first, Node* last);
};
// FUNCTION: 00602ed0
Node** __thiscall List::erase_range(Node** out, Node* first, Node* last) {
    if (first == head->next && last == head) {
        clear();
        *out = head;
        return out;
    }
    while (first != last) {
        Node* p = first;
        first = p->next;
        if (p != head) {
            p->prev->next = first;
            p->next->prev = p->prev;
            free_node(p, g_alloc);
            --size;
        }
    }
    *out = last;
    return out;
}
