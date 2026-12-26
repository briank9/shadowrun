// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Removes a special character from the cache of a font.
// NAME: XuiFont_RemoveCustomGlyph
// FUNCTION: 00ba8920
int __stdcall Hash_FindChainNode(int key);
struct Node { char pad_0[0x1c]; char flag; };
struct Pool { void Release(Node* n); };
extern Pool g_pool;
struct Mgr {
    void Unlink(Node* n);
    void Remove(Node* n);
    void RemoveIfFlagged(int key);
};
void Mgr::RemoveIfFlagged(int key) {
    Node* n = (Node*)Hash_FindChainNode(key);
    if (n != 0 && n->flag != 0) {
        Unlink(n);
        Remove(n);
        g_pool.Release(n);
    }
}
