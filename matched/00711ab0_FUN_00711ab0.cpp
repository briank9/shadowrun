// STATUS: MATCH
struct Obj711 {
    char pad_0[0x130];
    int state;     // +0x130
    int value;     // +0x134
    void Get(bool* flag, int* out);
};

// FUNCTION: 00711ab0
void Obj711::Get(bool* flag, int* out) {
    *flag = state == 2;
    *out = value;
}
