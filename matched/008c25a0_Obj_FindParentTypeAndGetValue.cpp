// STATUS: MATCH
// DOES: [Animation] Returns the time in the running close combat strike.
// NAME: sr::WeaponAnimStateEngine::GetStrikeTime
struct Property { bool Test(int); };
extern int g_flag;
struct Value {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void vf07() = 0;
    virtual void vf08() = 0;
    virtual void vf09() = 0;
    virtual void vf0A() = 0;
    virtual void vf0B() = 0;
    virtual void vf0C() = 0;
    virtual void vf0D() = 0;
    virtual float Get();
    Property* flags;
};
struct Parent {
    char pad[0x24];
    int state;
    char pad2[0xc];
    int type;
    Value* value;
    Parent* Next();
};
struct Obj {
    char pad[0x5c];
    int type;
    int field;
    Parent* parent;
    bool FindParentTypeAndGetValue(bool*, float*);
};

// FUNCTION: 008c25a0
bool Obj::FindParentTypeAndGetValue(bool* flag, float* out) {
    if (type == 18) return true;
    for (Parent* p = parent; p; p = p->Next()) {
        if (p->type == 18 && p->state < 5) {
            Value* value = p->value;
            *out = value->Get();
            if (value->flags->Test(g_flag))
                *flag = true;
            return true;
        }
    }
    return false;
}
