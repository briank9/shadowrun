// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Connects a sound object to another group of sound states: signs off from the old one and on to the new one, and takes over its present state.
// NAME: Wwise::Node_SetStateGroup
namespace Wwise {

struct Mgr {
    void Remove(void* oldOwner, void* obj);
    void Add(void* newOwner, void* obj);
    int GetVal(void* owner);
};

extern Mgr* g_pMgr;

struct Obj {
    char pad0[0x38];
    void* m_owner;

    virtual void Vf0() = 0;
    virtual void Pad1();
    virtual void Pad2();
    virtual void Pad3();
    virtual void Pad4();
    virtual void Pad5();
    virtual void Pad6();
    virtual void Pad7();
    virtual void Pad8();
    virtual void Pad9();
    virtual void Pad10();
    virtual void Pad11();
    virtual void Pad12();
    virtual void Pad13();
    virtual void Pad14();
    virtual void Pad15();
    virtual void Pad16();
    virtual void Pad17();
    virtual void Pad18();
    virtual void Pad19();
    virtual void Pad20();
    virtual void Pad21();
    virtual void Pad22();
    virtual void Pad23();
    virtual void Pad24();
    virtual void Pad25();
    virtual void Pad26();
    virtual void Pad27();
    virtual void Pad28();
    virtual void Pad29();
    virtual void Pad30();
    virtual void Pad31();
    virtual void Pad32();
    virtual void Pad33();
    virtual void Pad34();
    virtual void Pad35();
    virtual void Pad36();
    virtual void Pad37();
    virtual void Pad38();
    virtual void Pad39();
    virtual void Pad40();
    virtual void Pad41();
    virtual void Pad42();
    virtual void Pad43();
    virtual void Pad44();
    virtual void Pad45();
    virtual void Pad46();
    virtual void Pad47();
    virtual void Pad48();
    virtual void Pad49();
    virtual void VfC8(int val) = 0;
    virtual void Pad51();
    virtual void Pad52();
    virtual void Pad53();
    virtual void Pad54();
    virtual void Pad55();
    virtual void Pad56();
    virtual void VfE4() = 0;
    virtual void Pad58();
    virtual void VfEC() = 0;

    void Obj_SetOwnerAndNotify(void* newOwner);
};

// FUNCTION: 009b9c90
void Obj::Obj_SetOwnerAndNotify(void* newOwner) {
    if (m_owner != newOwner) {
        if (m_owner) {
            g_pMgr->Remove(m_owner, this);
            VfE4();
        }
        if (newOwner) {
            m_owner = newOwner;
            g_pMgr->Add(newOwner, this);
            VfC8(g_pMgr->GetVal(newOwner));
        }
        VfEC();
    }
}

} // namespace Wwise
