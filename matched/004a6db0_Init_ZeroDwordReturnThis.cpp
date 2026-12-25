// STATUS: MATCH
// DOES: [Core] Sets the first value of the object to zero and returns the object.
// FLAGS: /O2 /Oy- /Gy
struct Zeroed {
    void NoOp();
    int* Init();
    int first;
};

// FUNCTION: 004a6db0
int* Zeroed::Init() {
    Zeroed* volatile self = this;
    self->NoOp();
    self->first = 0;
    return &self->first;
}
