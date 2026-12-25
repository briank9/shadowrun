// STATUS: MATCH
// DOES: [Player] Returns the tech item with the given number that a character has (list at offset 0x8b0), or null.
struct Sub { int Fn(); };
struct Node { int pad[4]; Sub s; };
struct Pair { int extra; Node* first; Node* second; };
struct Tree { void Find(Pair* out, int* key); };
struct Outer {
    char pad_0[0x8b0];
    Tree tree;
    int Map_CheckRangeNonEmpty(int key);
};

// FUNCTION: 007d5e30
int Outer::Map_CheckRangeNonEmpty(int key) {
    Pair p;
    tree.Find(&p, &key);
    if (p.first != p.second) return p.first->s.Fn();
    return 0;
}
