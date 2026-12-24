// STATUS: MATCH
// DOES: [Network] Finds a session key in the list of registered keys and enters it when it is missing.
// NAME: Netlib::KeyPairs::FindOrCreate
namespace Netlib {
extern void* vt_KeyPair;
struct KeyPair {
    void* vt;
    char name[64];
    bool first;
    char pad[9];
    bool second;
    void Init() { name[0] = 0; first = true; second = true; vt = &vt_KeyPair; }
};
struct Value {
    bool active;
    int state;
    KeyPair key;
    char pad[16];
    Value() : active(false), state(0) { key.Init(); }
};
struct Node {
    char key[12];
    Value value;
    Node *next, *prev;
};
struct List {
    Node head, tail;
    Node** Find(Node**, const char*);
    Node** Insert(Node**, const char*, const Value&);
    Value& Get(const char*);
};

// FUNCTION: 0063a3a0
Value& List::Get(const char* key) {
    Node* node;
    Find(&node, key);
    if (node == &tail) {
        Value value;
        node = *Insert(&node, key, value);
    }
    return node->value;
}
}
