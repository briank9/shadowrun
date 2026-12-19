// FUNCTION: 0x00a72010
// STATUS: PARTIAL (92.2%)
struct Node {
    int pad0;
    int id;
    int pad8;
    Node* parent;
};
int hk_00a72010(int* out, int maxOut, Node* node) {
    Node* stack[8];
    int n = 0;
    while (node->parent != 0) {
        stack[n++] = node;
        node = node->parent;
    }
    int i = 0;
    while (n > 0 && i < maxOut - 1) {
        n--;
        out[i++] = stack[n]->id;
    }
    out[i] = -1;
    return i + 1;
}
