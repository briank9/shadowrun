// STATUS: MATCH
// DOES: [Containers] Moves an iterator over 336-byte entries back by the given number of entries and returns it.
struct AddAcc {
    int v;
    AddAcc* Add(int n);
};

// FUNCTION: 004426b0
AddAcc* AddAcc::Add(int n) {
    v += n * -336;
    return this;
}
