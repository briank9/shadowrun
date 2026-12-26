// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Takes a font file out of the list of open files, frees its data and closes the file.
// NAME: FontFile_Close
struct Buffer {
    void* data;
    unsigned handle, size;
};
struct Font {
    char pad[0x10];
    int owns;
    Buffer buf;
    void* data;
};
struct Node {
    Node* next;
    Node* prev;
    Font* font;
    int pad[2];
    void* data;
};
extern Node* g_first;
extern Node g_sentinel;
extern void __stdcall unlinkNode(Node*);
extern void __stdcall freeObject(void*);
extern void __stdcall releaseData(Buffer*, void*);
extern void __stdcall closeBuffer(Buffer*);

// FUNCTION: 00bb1d35 ?Obj_UnregisterAll@@YAXPAUFont@@@Z
static __declspec(noinline) void Obj_UnregisterAll(Font* font)
{
    Node* node = g_first;
    while (node != &g_sentinel) {
        if (node->font == font) {
            Node* next = node->next;
            unlinkNode(node);
            if (node->data)
                freeObject(node->data);
            freeObject(node);
            node = next;
        } else {
            node = node->next;
        }
    }
    if (font->data) {
        if (font->owns)
            freeObject(font->data);
        else
            releaseData(&font->buf, font->data);
        font->data = 0;
    }
    closeBuffer(&font->buf);
}

void releaseFont(Font* font)
{
    Obj_UnregisterAll(font);
    freeObject(font);
}
