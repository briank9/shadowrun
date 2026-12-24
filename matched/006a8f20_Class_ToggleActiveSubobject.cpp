// STATUS: MATCH
// DOES: [Effects] Ends an effect that is held directly or by a reference, and forgets it if asked to.
// NAME: EffectHolder_Stop_006a8f20
struct Subobject {
    virtual void vf00() = 0;
    virtual void Release() = 0;
};

struct Controller {
    struct Table {
        void* pad[55];
        void (__thiscall *Activate)(Controller*, int, int);
    } *vt;
};

Controller* GetController();

struct Owner {
    bool active;
    Subobject* object;
    int state;
    void ToggleActiveSubobject(bool);
};

// FUNCTION: 006a8f20
void Owner::ToggleActiveSubobject(bool reset) {
    if (active) {
        active = false;
        if (object) {
            object->Release();
            object = 0;
        }
    } else {
        Controller* c = GetController();
        if (c) {
            c->vt->Activate(c, 5, 0);
            if (reset) state = 0;
        }
    }
}
