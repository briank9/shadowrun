// STATUS: MATCH
// FUNCTION: 005ce4d0
struct Target {
    char pad_0[0x4b4];
    int counter;
};

struct Obj {
    Target* target;
    void DecCounter0x4B4();
};

void Obj::DecCounter0x4B4() {
    if (target != 0) target->counter -= 1;
}
