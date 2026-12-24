// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Finds the place in a sorted linked list where an entry belongs.
// NAME: List_LowerBound_004bd440
struct Node {
    Node* next;
    Node* prev;
    int val;
};
typedef int (__cdecl *PredFn)(int a, int b);
// FUNCTION: 004bd440
Node** __cdecl lower_bound_list(Node** out, Node* first, Node* last, const int* val, PredFn pred) {
    int count = 0;
    for (Node* p = first; p != last; p = p->next) {
        ++count;
    }
    for (; 0 < count; ) {
        int step = count / 2;
        Node* mid = first;
        int d = step;
        while (d > 0) { mid = mid->next; --d; }
        while (d < 0) { mid = mid->prev; ++d; }
        if (pred(mid->val, *val)) {
            first = mid->next;
            count += -1 - step;
        } else {
            count = step;
        }
    }
    *out = first;
    return out;
}
