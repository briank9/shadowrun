// STATUS: MATCH
struct Unl6894_It {
    int* p;
    Unl6894_It(int* q) : p(q) {}
};
struct Unl6894_VecI {
    int* b;
    int* c;
    int* e;
    Unl6894_It erase(Unl6894_It pos);
};

// FUNCTION: 0076de30
Unl6894_It Unl6894_VecI::erase(Unl6894_It pos) {
    int* last = e;
    int* p = pos.p;
    int* d = p;
    for (int* q = p + 1; q != last; ++q, ++d) *d = *q;
    --e;
    return pos;
}
