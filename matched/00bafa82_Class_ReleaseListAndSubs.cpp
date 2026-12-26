// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Frees the bitmap, the surface and all fonts of the built-in font engine.
// NAME: XuiBuiltinFontRenderer_Clear
void __stdcall Free(void* ptr);
struct First { void Release(int dispose); };
struct Second { void Release(int dispose); };
struct Node {
    Node* next;
    void Clear();
};
struct Object {
    char pad[0xc];
    int first, last;
    First* a;
    Second* b;
    Node* head;
    void ReleaseListAndSubs();
};

// FUNCTION: 00bafa82
void Object::ReleaseListAndSubs() {
    if (a) {
        a->Release(1);
        a = 0;
    }
    if (b) {
        b->Release(1);
        b = 0;
    }
    first = 0;
    last = 0;
    while (head) {
        Node* next = head->next;
        head->Clear();
        Free(head);
        head = next;
    }
}
