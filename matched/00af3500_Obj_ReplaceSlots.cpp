// STATUS: 96.1% Original takes slots in eax, fastcall uses edx. Body matches after setup.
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
void __fastcall Obj_ReplaceSlots(Slot** replacements, Slot*** slots) {
    for (int i = 0; i < 2; ++i) {
        if (replacements[i]) {
            (*slots[i])->object->Release();
            *slots[i] = replacements[i];
        }
    }
}
