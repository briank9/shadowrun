// STATUS: MATCH
// DOES: [Network] Destroys the list of search results.
struct ListBase {
    ~ListBase();
};
struct List657f80 : ListBase {
    void clear_00657a80();
    ~List657f80();
};

// FUNCTION: 00657f80
List657f80::~List657f80() {
    clear_00657a80();
}
