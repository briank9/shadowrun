// STATUS: MATCH
struct Unl6894_U3_T {
    char pad_0[0x618];
    int f618;
    int f61c;
};
struct Unl6894_U3_St {
    char pad_0[0x38];
    int state;
    void Put(Unl6894_U3_T* t, int v);
};

// FUNCTION: 008c0270
void Unl6894_U3_St::Put(Unl6894_U3_T* t, int v) {
    switch (state) {
    case 1:
    case 3:
        t->f61c = v;
        break;
    case 2:
        t->f618 = v;
        break;
    }
}
