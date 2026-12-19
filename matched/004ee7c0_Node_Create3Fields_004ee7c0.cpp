// FUNCTION: 0x004ee7c0
// STATUS: PARTIAL (67.9%)
struct Node {
    int a;
    int b;
    int c;
};
extern void* __cdecl AllocNode(int n, int z);
void __stdcall Node_Create3Fields_004ee7c0(int a, int b, int* c) {
    Node* p = (Node*)AllocNode(1, 0);
    if (p) p->a = a;
    if (&p->b) p->b = b;
    if (&p->c) p->c = *c;
}
