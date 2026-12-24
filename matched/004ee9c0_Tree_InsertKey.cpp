// STATUS: MATCH
// DOES: [App] Adds a task to the list of background tasks.
// NAME: Adept::BackgroundTasks::AddTask
// ported from sister 00491220 / 00bceb50: head and the node maker live in one sub-object (sub at +4, head at +8),
// the insert is a __forceinline member of that sub-object taking the key by reference
struct Node {
    Node* p0;       // +0
    Node* p4;       // +4
};

struct TreeSub {
    int dummy;
    Node* head;     // +4 (+8 in TreeObj)
    Node* Create(Node* head, Node* next, const int* key);
    void Link(int v);
    __forceinline void Insert(int& key) {
        Node* h = head;
        Node* n = Create(h, h->p4, &key);
        Link(1);
        h->p4 = n;
        Node* q = n->p4;
        q->p0 = n;
    }
};

struct TreeObj {
    int pad_0;
    TreeSub sub_4;  // +4
    void InsertKey(int key);
};

// FUNCTION: 004ee9c0 ?InsertKey@TreeObj@@QAEXH@Z
void TreeObj::InsertKey(int key) {
    sub_4.Insert(key);
}
