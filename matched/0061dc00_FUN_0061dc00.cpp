// STATUS: MATCH
// DOES: [Containers] Returns the value at offset 8 of the first entry of the list that the pointer at offset 8 leads to, or zero when there is none.
struct Node61 {
    char pad_0[8];
    int v;
};
struct Mid61 {
    Node61* node;
};
struct Own61 {
    char pad_0[8];
    Mid61* mid;
    int __thiscall Get();
};

// FUNCTION: 0061dc00
int Own61::Get() {
    Node61* n = mid->node;
    return n ? n->v : 0;
}
