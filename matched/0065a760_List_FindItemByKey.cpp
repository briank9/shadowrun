// STATUS: MATCH
// DOES: [Network] Finds the machine with a given number in a session.
// NAME: Netlib::ClientList::FindByIndex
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
    Item* FindItemByKey(const Identifier* key);
};

// FUNCTION: 0065a760
Item* List::FindItemByKey(const Identifier* key) {
    Item* found = 0;
    Node* node = first;
    while (node != &sentinel && !found) {
        Item* item = node->item;
        node = node->next;
        const Key* id = key;
        if (item->id == id->id)
            found = item;
    }
    return found;
}
