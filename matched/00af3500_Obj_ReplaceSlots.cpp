// STATUS: MATCH
// DOES: [Shared] Puts new objects in the place of two old ones and gives the old ones back.
// NAME: hkRefPtrPair_Replace
struct Object {
    virtual ~Object();
    unsigned short size;
    short refs;
    void Release() {
        if (size && --refs == 0)
            delete this;
    }
};

struct Slot { Object* object; };

// FUNCTION: 00af3500
static __declspec(noinline) void Obj_ReplaceSlots(Slot*** slots, Slot** replacements) {
    for (int i = 0; i < 2; ++i) {
        if (replacements[i]) {
            (*slots[i])->object->Release();
            *slots[i] = replacements[i];
        }
    }
}

void Obj_ReplaceSlots_Caller(Slot*** a, Slot** b) {
    Obj_ReplaceSlots(a, b);
}
