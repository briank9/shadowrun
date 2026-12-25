// STATUS: MATCH
// DOES: [Core] Remembers a lock and enters it; the constructor of a guard.
// FUNCTION: 0060a250
struct LockObj {
    void LockWithTrace();
};

struct IdObj {
    int field_0;
    IdObj* SetIdAndInit(int v);
};

IdObj* IdObj::SetIdAndInit(int v) {
    field_0 = v;
    ((LockObj*)v)->LockWithTrace();
    return this;
}
