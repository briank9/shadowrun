// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Finds the largest letters of all fonts and makes the common bitmap large enough for them.
// NAME: XuiBuiltinFontRenderer_FitBitmap
struct Node {
    Node* next;
    unsigned Height();
    unsigned Width();
};
struct Buffer {
    char reserved[0x1c];
    Node* head;
    int Allocate(unsigned, unsigned);
    int AllocateMaxPair();
};

// FUNCTION: 00bafbdb
int Buffer::AllocateMaxPair() {
    unsigned width = 0, height = 0;
    for (Node* p = head; p; p = p->next) {
        height = p->Height() < height ? height : p->Height();
        width = p->Width() < width ? width : p->Width();
    }
    if (height > 0 || width > 0)
        return Allocate(width, height);
    return 0;
}
