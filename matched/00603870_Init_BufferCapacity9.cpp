// STATUS: MATCH
// DOES: [Core] Creates an empty hash table with whole number keys.
// NAME: HashSet32_Construct_00603870
struct Node;
struct List {
    int pad;
    Node* head;
    int size;
    Node* create();
    List() : head(create()), size(0) {}
    Node* end() { return head; }
    ~List();
};
struct Buckets {
    int pad[4];
    Buckets(int, Node* const&);
};
struct Table {
    char compare;
    List list;
    Buckets buckets;
    int mask, limit;
    Table(const char&, int);
};

// FUNCTION: 00603870
Table::Table(const char& c, int)
    : compare(c), buckets(9, list.end()), mask(1), limit(1) {}
