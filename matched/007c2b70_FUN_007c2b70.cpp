// STATUS: MATCH
// DOES: [Player] Writes a report about the achievements of the player, if there is the object for them.
struct Child {
    void Call(int a);
};

struct Obj {
    char pad[0x54c];
    Child* child;
    void Method(int a);
};

// FUNCTION: 007c2b70
void Obj::Method(int a) {
    if (child) {
        child->Call(a);
    }
}
