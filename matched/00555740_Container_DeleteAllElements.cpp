// STATUS: MATCH
// DOES: [Core] Destroys all objects of a list.
// NAME: PointerList_DeleteAll
typedef void (__thiscall *DeleteFn)(void* self, int flags);

struct Elem;

struct Container {
    char pad[0x2e0];
    Elem** list;
    int count;
    void DeleteAllElements();
};

// FUNCTION: 00555740
void Container::DeleteAllElements()
{
    int i = 0;
    if (count > 0) {
        do {
            if (list[i] != 0) {
                Elem** slot = &list[i];
                Elem* p = *slot;
                if (p != 0) {
                    void** vt = *(void***)p;
                    DeleteFn f = (DeleteFn)vt[0];
                    f(p, 1);
                }
            }
            i = i + 1;
        } while (i < count);
    }
}
