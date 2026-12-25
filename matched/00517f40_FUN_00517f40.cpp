// STATUS: MATCH (from scratch: forwards this->f184 and arg to a thiscall member of this->f1c4)
// NAME: Adept::JointElement::SetWorldPlacement
// DOES: [Animation] Sets the placement of the joint in the world; the root of the skeleton keeps it.
struct Sub {
    void Fn(int x, int y);
};

struct Obj {
    char pad_0[0x184];
    int f184;
    char pad_188[0x1c4 - 0x188];
    Sub* f1c4;
    void F(int a);
};

// FUNCTION: 00517f40
void Obj::F(int a) {
    Sub* s = f1c4;
    s->Fn(f184, a);
}
