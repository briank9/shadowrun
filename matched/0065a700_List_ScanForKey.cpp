// STATUS: MATCH
// DOES: [Network] Tells whether a session has a machine with a given number.
// NAME: Netlib::ClientList::ContainsIndex
struct Key { unsigned id; };
struct Name { char name[0x44]; };
struct Identifier : Name, Key {};
struct Item {
    char pad[0xdc];
    unsigned id;
};
struct Node {
    char pad[0xb8];
    Item* item;
    Node* next;
};
struct List {
    char pad[0x18c];
    Node* first;
    Node* last;
    Node sentinel;
    bool ScanForKey(const Identifier* key);
};

// FUNCTION: 0065a700
bool List::ScanForKey(const Identifier* key) {
    bool found = false;
    Node* node = first;
    while (node != &sentinel && !found) {
        Item* item = node->item;
        node = node->next;
        const Key* id = key;
        if (item->id == id->id)
            found = true;
    }
    return found;
}
