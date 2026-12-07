// STATUS: 68.6% head/sub pointer registers swapped (orig head edi, sub esi, node ebx); 5 register variants tried
// Tree_InsertKey: thiscall, one stack arg whose ADDRESS is passed on. node = sub(+4)->Create(head, head->p4, &key); sub->Link(1); head->p4 = node; node->p4->p0 = node.
struct Node {
    Node* p0;       // +0
    Node* p4;       // +4
};

struct TreeSub {
    int dummy;
    Node* Create(Node* head, Node* next, const int* key);
    void Link(int v);
};

struct TreeObj {
    int pad_0;
    TreeSub sub_4;  // +4
    Node* head_8;   // +8
    void InsertKey(int key);
};

// FUNCTION: 004ee9c0
void TreeObj::InsertKey(int key) {
    Node* head = head_8;
    Node* node = sub_4.Create(head, head->p4, &key);
    sub_4.Link(1);
    head->p4 = node;
    node->p4->p0 = node;
}
