// STATUS: MATCH
// DOES: [Network] Destroys the list of search results.
struct ListBase {
    ~ListBase();
};
struct List : ListBase {
    void clear();
    ~List();
};

// FUNCTION: 00657f80
List::~List() {
    clear();
}
