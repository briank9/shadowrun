// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Finds a property of a menu class by the number of steps up to a parent class and its place there.
// NAME: XuiClass_GetPropertyByLevel
struct Item { char data[0x34]; };
struct Node;
extern int __stdcall Entries(Node *, Item **, unsigned *);
extern int __stdcall Next(Node *, Node **);

// FUNCTION: 00b9777e
int __stdcall GetItem(Node *node, Item **out, unsigned char depth, unsigned char index) {
    *out = 0;
    if (!node) return 0x80070057;
    Item *items;
    unsigned count;
    int result = Entries(node, &items, &count);
    if (result < 0) return result;
    for (; depth > 0; --depth) {
        Node *next;
        result = Next(node, &next);
        if (result < 0) return result;
        node = next;
        if (!node) return 0x80300007;
        result = Entries(node, &items, &count);
        if (result < 0) return result;
    }
    if (index >= count) return 0x80300007;
    *out = &items[index];
    return 0;
}
