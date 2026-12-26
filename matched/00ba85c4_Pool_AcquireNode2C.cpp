// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Hands out an empty record for a texture part, from the store or new.
// NAME: XuiGlyphPools_AllocBlock
void* __stdcall Allocate(unsigned bytes);
struct Node {
    char data[0x2c];
    void Reset();
    Node() { Reset(); }
    static void* operator new(unsigned size) { return Allocate(size); }
};
struct Pool {
    Node* items[100];
    int count;
    void AcquireNode2C(Node** out);
};

// FUNCTION: 00ba85c4
void Pool::AcquireNode2C(Node** out) {
    if (out) {
        *out = 0;
        if (count > 0) {
            *out = items[--count];
            items[count] = 0;
            (*out)->Reset();
        } else {
            *out = new Node;
        }
    }
}
