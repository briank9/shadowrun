// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009bb600
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Notes the number of a sound object in the list of a game object, unless it is there already.
// NAME: Wwise::GameObj_NoteNode

struct KeyHolder {
    int pad[3];
    int key;
};

struct Node {
    Node* pNext;
    int key;
};

struct List {
    Node* pFirst;
    void AllocNode(int key);
    int* Find(int key) {
        Node* p = pFirst;
        while (p) {
            if (p->key == key) {
                return &p->key;
            }
            p = p->pNext;
        }
        return 0;
    }
};

struct Obj {
    int pad0;
    List list;

    void FindOrAlloc(KeyHolder* h);
};

void Obj::FindOrAlloc(KeyHolder* h) {
    int k = h->key;
    if (!list.Find(k)) {
        list.AllocNode(k);
    }
}
