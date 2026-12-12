// STATUS: MATCH
struct Node;
struct Tree {
    int pad;
    Node* head;
    unsigned count;
    int index;
    Node* makeHead();
    Tree() : head(makeHead()), count(0), index(-1) {}
    ~Tree();
};
struct Object {
    Tree tree;
    void init(void*);
    Object(void*);
};

// FUNCTION: 00846cf0
Object::Object(void* value) {
    if (value)
        init(value);
}
