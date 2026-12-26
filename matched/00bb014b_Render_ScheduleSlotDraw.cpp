// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Paints a character of a font into a texture; virtual function 10 in the vtable 00ff38c0.
// NAME: XuiBuiltinFontRenderer_DrawCharToTexture
struct Pair { int a, b; };
struct Slot {
    int Count();
    Pair *Entries();
    int Draw(int, int, void *, int, int, int, int, int, int, int, int);
};
struct Renderer {
    int type;
    bool ready;
    char pad[0x14 - 5];
    int a, b;
    void Prepare(Pair *, int);
    int Schedule(Slot *, int, int, void *, int, int, int, int, int, int);
};

// FUNCTION: 00bb014b
int Renderer::Schedule(Slot *slot, int p1, int p2, void *data,
                       int p4, int p5, int p6, int p7, int index, int p9) {
    if (!ready) return 0x8000ffff;
    if (!slot || !data) return 0x80070057;
    Prepare(slot->Entries() + index, slot->Count());
    return slot->Draw(p1, p2, data, p4, p5, p6, p7, index, p9, b, a);
}
