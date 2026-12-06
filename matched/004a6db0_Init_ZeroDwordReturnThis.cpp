// STATUS: MATCH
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
