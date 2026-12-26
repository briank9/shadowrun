// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Writes the shape keys from the outermost shape down to the one that was hit into a list that ends with -1.
// NAME: hkShapeKeyPath_Collect
// FUNCTION: 00a72010
struct Node {
    int pad0;
    int id;
    int pad8;
    Node* parent;
};
int hk_00a72010(int* out, int maxOut, Node* node) { Node* stack[8]; int n = 0; for (Node* p = node; p->parent != 0; p = p->parent) stack[n++] = p; int i = 0; while (n > 0 && i < maxOut - 1) { n--; out[i++] = stack[n]->id; } out[i] = -1; return i + 1; }
