// STATUS: MATCH
// DOES: [Network] Destroys the list of search results.
struct ListBase {
    ~ListBase();
};
struct List : ListBase {
    void clear_00657a80();
    ~List();
};

// FUNCTION: 00657f80
List::~List() {
    clear_00657a80();
}
