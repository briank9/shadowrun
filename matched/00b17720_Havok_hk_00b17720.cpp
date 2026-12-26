// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Finds the agent of two bodies in the shorter one of their lists, or returns 0.
// NAME: hkAgentNnMachine_FindAgent
struct Pair {
    int key;
    int val;
};
struct Node {
    char pad0[0x24];
    Pair* data;
    int size;
};
// FUNCTION: 00b17720
int __cdecl findPair(Node* a, Node* b) {
    Node* s;
    Node* l;
    if (a->size <= b->size) {
        s = a;
        l = b;
    } else {
        s = b;
        l = a;
    }
    for (int i = 0; i < s->size; ++i) {
        if (s->data[i].val == (int)l) {
            return s->data[i].key;
        }
    }
    return 0;
}
