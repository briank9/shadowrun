// STATUS: MATCH
// DOES: [Animation] Passes a call on to all parts of a reload that is played in steps (slot 1E).
// NAME: sr::ReloadComboHolder::ForwardSlot1E
// FUNCTION: 008bf880
namespace sr {
struct ChildNode {
    char pad_0[0x14];
    void* inner;
};

struct ReloadComboHolder {
    char pad_0[0x8];
    void* child_slots[3];
    int child_count;
    void vf1E(int a);
};
}

void sr::ReloadComboHolder::vf1E(int a) {
    int i = 0;
    if (0 < child_count) {
        void** pp = child_slots;
        do {
            void* obj = ((ChildNode*)*pp)->inner;
            ((void (__thiscall*)(void*, int))(*(void***)obj)[0x78 / 4])(obj, a);
            i = i + 1;
            pp = pp + 1;
        } while (i < child_count);
    }
}
