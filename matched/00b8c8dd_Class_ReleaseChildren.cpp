// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Destroys the objects of all entries and the two scroll arrows of a list; the focus goes to the list itself.
// NAME: XuiList_FreeItems
extern int __stdcall GetChild(int);
extern int __stdcall Remove(int, int);
extern void __stdcall Clear(int);
extern void __stdcall Release(int);
extern void __stdcall Free(void *);
struct Group {
    int id;
    char pad[0x18 - 4];
    int first, second;
    char pad2[0x68 - 0x20];
    int capacity, count;
    int *children;
    void Detach(int);
    void ReleaseChildren();
};

// FUNCTION: 00b8c8dd
void Group::ReleaseChildren() {
    int n = count;
    count = 0;
    int child = GetChild(id);
    if (child && Remove(id, child)) {
        Clear(child);
        Detach(child);
    }
    if (first) { Release(first); first = 0; }
    if (second) { Release(second); second = 0; }
    for (int i = 0; i < n; ++i) Release(children[i]);
    Free(children);
    children = 0;
    capacity = 0;
}
