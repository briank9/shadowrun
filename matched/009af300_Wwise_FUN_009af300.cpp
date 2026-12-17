// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Key {
    void Release();
};
struct Node {
    Node* next;
    Key* key;
    int val;
};
struct List {
    Node* first;
    int* Find(Key* key);
};
// FUNCTION: 009af300
int* List::Find(Key* key) {
    Node* n = first;
    while (n != 0) {
        if (n->key == key) {
            int* ret = &n->val;
            if (key != 0) {
                key->Release();
            }
            return ret;
        }
        n = n->next;
    }
    if (key != 0) {
        key->Release();
    }
    return 0;
}
