// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Puts the record of a letter back into the store, or frees it when the store is full; lets go of its picture.
// NAME: XuiGlyphPools_FreeGlyph
void __stdcall SafeFree_Object(void*);

struct Interface {
    virtual void __stdcall f0();
    virtual void __stdcall f1();
    virtual long __stdcall Release();
};
struct Node {
    char pad[0x1c];
    bool active;
    Interface* object;
    int a, b;
    short c;
};
struct Pool {
    char pad[0x194];
    Node* nodes[100];
    unsigned count;
    void ReleaseNode(Node* node);
};

// FUNCTION: 00ba750a
void Pool::ReleaseNode(Node* node)
{
    if (!node)
        return;
    if (node->object) {
        node->object->Release();
        node->object = 0;
        node->a = 0;
        node->b = 0;
        node->c = 0;
        node->active = false;
    }
    if (count < 100)
        nodes[count++] = node;
    else
        SafeFree_Object(node);
}
