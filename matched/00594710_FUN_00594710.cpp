// STATUS: MATCH (return t->Run(p ? p : p) keeps the tail jmp; the p join gives the edx arg reg)
// DOES: [AI] Passes the call on to the grid of an AI map: takes the grid number and level from the given position and calls a function of that grid.
struct Pair { int idx; int val; };
struct Target { void Run(const Pair* p); };
struct Owner {
    char pad0[0x30];
    void Dispatch(const Pair* p);
};

// FUNCTION: 00594710
void Owner::Dispatch(const Pair* p) {
    int* tbl = (int*)((char*)this + 0x30);
    int off = tbl[2 * p->idx];
    Target* t = (Target*)(off + p->val * 64);
    return t->Run(p ? p : p);
}
