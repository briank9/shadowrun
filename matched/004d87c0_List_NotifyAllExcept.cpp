// STATUS: MATCH
// DOES: [Voice chat] Passes voice on to everybody except the speaker.
// NAME: Adept::VoiceManager::RouteVoiceToOthers
struct Node {
    char pad[0xb8];
    int id;
    Node* next;
    Node* prev;
};
struct List {
    char pad[0xbc];
    Node *first, *last;
    Node sentinel;
};
struct Owner { List* GetList(); };
struct Dispatcher {
    void Notify(Owner*, int, int, int);
    void NotifyAllExcept(Owner*, int, int);
};

// FUNCTION: 004d87c0
void Dispatcher::NotifyAllExcept(Owner* owner, int except, int value) {
    List* list = owner->GetList();
    Node* node = list->first;
    Node* end = &list->sentinel;
    while (node != end) {
        int id = node->id;
        node = node->next;
        if (id != except) Notify(owner, except, id, value);
    }
}
