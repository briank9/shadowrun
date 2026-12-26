// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Remembers size and place of a menu element as designed, together with the size of the parent, for the anchors; not while the parent places its children.
// NAME: XuiElement_RememberDesignSize
struct Triple { int x, y, z; };
struct Point { float x, y; };
struct Child { void *handle; };
extern void __stdcall Query(void *, float *, float *);
struct Owner {
    char pad[0x28];
    Child *child;
    Triple source;
    Point point;
    char pad2[0xf0 - 0x40];
    Triple saved;
    float width, height, x, y;
    Point copy;
    int Check();
    void Cache(float, float);
};

// FUNCTION: 00b89b2f
void Owner::Cache(float w, float h) {
    if (Check()) return;
    width = w;
    height = h;
    if (child) Query(child->handle, &x, &y);
    Point p = {point.x, point.y};
    saved = source;
    copy = p;
}
