// STATUS: MATCH
// DOES: [Camera] Starts a cut scene and adds it to the list of running ones.
// NAME: Adept::Mission::StartCinema
struct Key { int id; Key(int v) : id(v) {} };
struct Node { Node* next; Node* prev; int id; };
struct List {
    int allocator;
    Node* head;
    Node* create(Node*, Node*, const Key&);
    void grow(unsigned);
    void append(const int& id) {
        Node* pos = head;
        Node* n = create(pos, pos->prev, id);
        grow(1);
        pos->prev = n;
        n->prev->next = n;
    }
};
struct Entry;
struct Methods {
    void* pad[21];
    void (__thiscall* notify)(Entry*);
};
struct Entry {
    Methods* methods;
    int id;
    char pad[0x21];
    bool selected;
};
struct Mission {
    char pad[12];
    int current;
    List entries;
    Entry* get(int);
    void vf15(int);
};

// FUNCTION: 0051ca50
void Mission::vf15(int key) {
    Entry* item = get(key);
    if (item->selected)
        current = item->id;
    entries.append(item->id);
    item->methods->notify(item);
}
