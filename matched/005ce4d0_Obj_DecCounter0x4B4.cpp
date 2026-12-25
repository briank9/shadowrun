// STATUS: MATCH
// DOES: [AI] Subtracts 1 from the 32-bit value at offset 0x4b4 of the object behind the pointer at offset 0; does nothing when the first 32-bit value of the object is zero.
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
