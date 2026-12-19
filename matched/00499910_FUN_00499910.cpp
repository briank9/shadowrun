// FUNCTION: 0x00499910
// STATUS: PARTIAL (17.6%)
struct Node {
    Node* left;
    Node* right;
};
struct List {
    int pad0;
    Node* m_head;
    Node* BuyNode(Node* next, Node* prev, void* const* val);
    void IncSize(int n);
    void Insert(void* val);
};
extern Node* __cdecl MakePair(Node* out, Node* first, Node* last, void* val, void* fn, int flag);
void List::Insert(void* val) {
    Node* head = m_head;
    Node pair;
    Node* p = MakePair(&pair, head->left, head, val, (void*)0x497b30, 0);
    Node* target = p->left;
    Node* node = BuyNode(target, target->right, (void* const*)&val);
    IncSize(1);
    target->right = node;
    node->right->left = node;
}
