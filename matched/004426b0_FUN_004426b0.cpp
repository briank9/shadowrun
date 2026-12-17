// STATUS: MATCH
struct AddAcc {
    int v;
    AddAcc* Add(int n);
};

// FUNCTION: 004426b0
AddAcc* AddAcc::Add(int n) {
    v += n * -336;
    return this;
}
