// STATUS: MATCH (Tn on o fixes operand load order)
struct Pair99c460 {
    int a;   // +0
    int b;   // +4
    bool Equals(const Pair99c460* o) const;
};

// FUNCTION: 0099c460
bool Pair99c460::Equals(const Pair99c460* o) const {
    const Pair99c460* p = o ? o : o;
    return a == p->a && b == p->b;
}
