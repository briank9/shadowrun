// STATUS: MATCH
// NAME: sr::TreeOfLife::TreeOfLife
// DOES: [Magic] Creates the magic Tree of Life with an empty list.
struct List {
    int allocator;
    void *head;
    int count;
    void *BuyNode();
    List() : head(BuyNode()), count(0) {}
};
struct Base {
    virtual ~Base();
    Base(int);
    char pad[0xd8 - 4];
};
struct TreeOfLife : Base {
    List list;
    TreeOfLife(int);
    virtual ~TreeOfLife();
};

// FUNCTION: 0086eb70
TreeOfLife::TreeOfLife(int value) : Base(value) {}
