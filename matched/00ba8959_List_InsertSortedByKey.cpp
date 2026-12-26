// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Puts a texture part into the sorted list of free parts of a font and joins it with free neighbours.
// NAME: XuiFont_InsertFreeBlock
struct Node {
    int* key;           // +0x00
    int f4;             // +0x04
    Node* parent;       // +0x08
    Node* child;        // +0x0c
    char p10[0x8];
    Node* next;         // +0x18
    Node* prev;         // +0x1c
    char p20[0x4];
    short count;        // +0x24
    char p26[0x2];
    char inList;        // +0x28
};
struct Pool { void PushOrRelease(Node* n); };
extern Pool g_pool;

struct Mgr {
    char p0[0xd4];
    Node* head;
    int FindIndexByKey(int* k);
    void UnlinkNode(Node* n);
    void UnlinkNode2(Node* n);
    void InsertSortedByKey(Node* n);
};

// FUNCTION: 00ba8959
void Mgr::InsertSortedByKey(Node* n) {
    n->f4 = 0;
    n->inList = 1;
    Node* cur = head;
    if (cur == 0) {
        head = n;
        n->next = 0;
        n->prev = 0;
    } else {
        int curKey = FindIndexByKey(cur->key);
        int newKey = FindIndexByKey(n->key);
        while (curKey < newKey) {
            if (cur == 0) break;
            Node* nx = cur->next;
            if (nx == 0) break;
            if (nx->key != cur->key)
                curKey = FindIndexByKey(nx->key);
            cur = nx;
        }
        if (newKey <= curKey) {
            n->prev = cur->prev;
            n->next = cur;
            cur->prev = n;
            if (n->prev != 0)
                n->prev->next = n;
            if (head == cur)
                head = n;
        } else {
            n->prev = cur;
            n->next = cur->next;
            cur->next = n;
            if (n->next != 0)
                n->next->prev = n;
        }
    }
    while (n->parent != 0 && n->parent->inList != 0)
        n = n->parent;
    while (n->child != 0) {
        Node* c = n->child;
        if (c->inList == 0) break;
        n->count += c->count;
        n->child = c->child;
        if (n->child != 0)
            n->child->parent = n;
        UnlinkNode(c);
        UnlinkNode2(c);
        g_pool.PushOrRelease(c);
    }
}
