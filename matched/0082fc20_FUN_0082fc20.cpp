// STATUS: MATCH
// DOES: [Player] Tells the server that a character has landed after a fall, with the value 1.
struct Obj {
    void Method(float v);
};

// FUNCTION: 0082fc20
void __stdcall FUN_0082fc20(Obj* p)
{
    p->Method(1.0f);
}
