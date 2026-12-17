// STATUS: MATCH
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
