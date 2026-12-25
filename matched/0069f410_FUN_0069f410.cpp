// STATUS: MATCH
// DOES: [Network] Writes a number that may be unset into a message: one bit that is 1 when it is 10 or more, and 4 bits only when it is less.
// FUNCTION: 0069f410
struct Item6935 { unsigned v; };
struct Mgr6935 {
    void Get(bool* out);
    void Destroy(Item6935* it);
    void Foo(Item6935* it);
};

void Mgr6935::Foo(Item6935* it) {
    bool b = it->v >= 10;
    Get(&b);
    if (!b) Destroy(it);
}
