// STATUS: 93.5% Wwise-style operand order: original loads o->a into edx first and compares [eax]; ours reads the arg as [eax] first. Tried ~15 operand orders.
struct Pair99c460 {
    int a;   // +0
    int b;   // +4
    bool Equals(const Pair99c460* o) const;
};

// FUNCTION: 0099c460
bool Pair99c460::Equals(const Pair99c460* o) const {
    int x = o->a; return x == a && b == o->b;
}
