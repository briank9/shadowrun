// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Searches a linked list for an object and returns the place of its value, or zero; releases the object afterwards.
// NAME: Wwise::RefMap_Exists_009af300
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
