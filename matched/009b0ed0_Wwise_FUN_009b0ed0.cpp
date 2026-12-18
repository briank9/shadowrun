// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009b0ed0
// STATUS: 14.6%
struct Node {
    Node* next;
    int key;
    int data;
};
struct List {
    Node* m_head;
    Node* AddKey(int key);
};
struct Obj {
    char pad[0xc0];
    List m_list;
    int EnsureKey(int key);
};
int Obj::EnsureKey(int key) {
    Node* p = m_list.m_head;
    while (p) {
        if (p->key == key)
            break;
        p = p->next;
    }
    if (!p || &p->data == 0) {
        return m_list.AddKey(key) ? 1 : 2;
    }
    return 1;
}
