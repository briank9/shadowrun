// STATUS: MATCH
// DOES: [Rendering] Chooses how the drawing steps of a group are sorted: by shader, far to near, near to far or not at all.
// NAME: Elemental::DrawBucket::SetOrder
extern void Sort_ByKeyInsertion();
extern void Array_SortByKey();
extern void Sort_ByDistanceKeys();
extern char DAT_0057e020;

struct ModeHandlerHolder {
    char pad_0[0x14];
    void (*handler)();
    void Set(int mode);
};

// FUNCTION: 0057ea70
void ModeHandlerHolder::Set(int mode) {
    switch (mode) {
    default:
        handler = (void (*)())&DAT_0057e020;
        return;
    case 2:
        handler = Sort_ByDistanceKeys;
        return;
    case 1:
        handler = Array_SortByKey;
        return;
    case 0:
        handler = Sort_ByKeyInsertion;
        return;
    }
}
