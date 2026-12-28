// STATUS: MATCH
// FUNCTION: 00b830bf
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Measures how much room a text needs in a text presenter.
// NAME: XuiTextPresenterMeasureText
struct Inner {
    int Query(void* h, int a, int b);
};
struct Node {
    int pad0;
    Inner inner;
};
extern void* g_cls;
extern Node* __stdcall Lookup(void* h, void* cls);
int __stdcall InitAndQuery(void* h, int a, int b) {
    Node* n = Lookup(h, g_cls);
    if (!n) return (int)0x80300016u;
    return n->inner.Query(h, a, b);
}
