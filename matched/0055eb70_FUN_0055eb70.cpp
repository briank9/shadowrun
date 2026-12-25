// STATUS: MATCH
// DOES: [Core] Copies a record of a value, a reference to an object and three more values and returns the copy.
struct Unl6894_CopyBase {
    int v;
    Unl6894_CopyBase& operator=(const Unl6894_CopyBase& o);
};
struct Unl6894_CopyObj {
    int f0;
    Unl6894_CopyBase b;
    int f8;
    int fc;
    int f10;
    Unl6894_CopyObj& operator=(const Unl6894_CopyObj& o);
};

// FUNCTION: 0055eb70
Unl6894_CopyObj& Unl6894_CopyObj::operator=(const Unl6894_CopyObj& o) {
    f0 = o.f0;
    b = o.b;
    f8 = o.f8;
    fc = o.fc;
    f10 = o.f10;
    return *this;
}
