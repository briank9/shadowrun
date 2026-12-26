// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Notes the number of a sound object in the list of changed ones, unless it is there already.
// NAME: Wwise::RegistryMgr_SetNodeModified
struct Info {
    int pad[3];
    int key;
};
struct Node {
    Node* next;
    int key;
};
struct List {
    Node* first;
    void Insert(int key);
    int* Find(int key) {
        Node* n = first;
        while (n != 0) {
            if (n->key == key) return &n->key;
            n = n->next;
        }
        return 0;
    }
};
struct Map {
    int pad;
    List list;
    void FindOrInsert(Info* info);
};
// FUNCTION: 009a1e10
void Map::FindOrInsert(Info* info) {
    int key = info->key;
    if (list.Find(key) == 0) {
        list.Insert(key);
    }
}
