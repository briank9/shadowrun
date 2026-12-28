// STATUS: MATCH
// FUNCTION: 00b7584e
// NAME: XuiClass_FindPropertyById
// SIZE: 97
// COMPILER: RTM
// FLAGS: /O1 /Gy
// DOES: [UI] Finds the description of a property by number in a class and its parent classes.

struct Item_00b7584e {
    int f0;
    unsigned int key;
    char pad[0x2c];
};

struct Node_00b7584e {
    char pad_00[0x18];
    Item_00b7584e* items;
    unsigned int count;
    Node_00b7584e* next;
};

int __stdcall FUN_00b7584e(Node_00b7584e* node, unsigned int key, Item_00b7584e** out) {
    if (!out) {
        return (int)0x80070057;
    }
    *out = 0;
    if (!node) {
        return (int)0x80070057;
    }
    while (node) {
        Item_00b7584e* items = node->items;
        if (items) {
            unsigned int n = node->count;
            for (unsigned int i = 0; i < n; ++i) {
                if (key == items[i].key) {
                    *out = &items[i];
                    return 0;
                }
            }
        }
        node = node->next;
    }
    return (int)0x80300007;
}
