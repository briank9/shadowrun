// STATUS: 33.7% (cl 14.00 gameplay item transfer)
// TARGET: 0x00781c80
// FUNCTION: 0x00781c80
// NAME: FUN_00781c80

struct GameObj;
struct ItemSlot {
    int pad00[2];       // 0x00
    int idLo;           // 0x08 -> at +0x3a8
    int idHi;           // 0x0c -> at +0x3ac
};

struct ItemDef {
    unsigned char pad00[0x64];
    unsigned char type; // 0x64
};

struct ObjBase {
    virtual void v0();
};

struct ActorBase {
    unsigned char pad00[0x08];
    void* typeInfo;             // 0x08
    unsigned char pad0c[0x14];
    int idLo;                   // 0x20
    int idHi;                   // 0x24
    unsigned char pad28[0x418];
    unsigned char invComp[4];   // 0x440

    int GetCurCount();                      // 0x890c50
    int GetMaxAdd();                        // 0x890bf0
    void AddAmount(int amount, void* src);  // 0x8878d0
    void SubAmount(int amount, void* src);  // 0x887900
};

struct ContainerBase {
    unsigned char pad00[0x08];
    void* typeInfo;             // 0x08
    unsigned char pad0c[0x110];
    unsigned char slotComp[4];  // 0x11c
    unsigned char pad120[0x288];
    struct { int idLo; int idHi; int pad08[2]; } slots[4]; // 0x3a8 (stride 0x10)
    int baseAmt[4 * 2];         // 0x3e8 (stride 8)
    int bonusAmt[4 * 2];        // 0x408 (stride 8)
};

extern void* g_containerType;   // 0x19541c4
extern void* g_actorType;       // 0x1959d38
extern const char g_fmtStr[];   // 0xf4a5e8

extern "C" {
    void LogTransfer(const char* fmt, void* dst, ActorBase* src, int type); // 0x88e430
}

struct TypeHelper {
    bool IsType(void* t); // 0x488ca0
};

struct InvHelper {
    ItemDef* GetDef(); // 0x720cf0
};

struct SlotHelper {
    void* GetOwner(); // 0x71ea70
};

struct OwnerBase {
    virtual void vDummy();
    // 0x278 offset
    void CallOnTransfer(ActorBase* src, int type);
};

bool TransferItem(ActorBase* actor, ContainerBase* container, void* ctx) {
    if (!((TypeHelper*)container->typeInfo)->IsType(g_containerType)) {
        return true;
    }
    if (!((TypeHelper*)actor->typeInfo)->IsType(g_actorType)) {
        return true;
    }
    ItemDef* def = ((InvHelper*)actor->invComp)->GetDef();
    void* owner = ((SlotHelper*)container->slotComp)->GetOwner();
    if (!owner) {
        return true;
    }
    for (unsigned char i = 0; i < 4; i++) {
        if (container->slots[i].idLo == actor->idLo &&
            container->slots[i].idHi == actor->idHi) {
            int total = container->bonusAmt[i * 2] + container->baseAmt[i * 2];
            if (actor->GetCurCount() < total) {
                int maxAdd = actor->GetMaxAdd();
                int give = (maxAdd > total) ? total : maxAdd;
                actor->AddAmount(give, ctx);
                actor->SubAmount(total - give, ctx);
            }
            break;
        }
    }
    LogTransfer(g_fmtStr, owner, actor, def->type);
    typedef void (__thiscall *TransferFn)(void*, ActorBase*, int);
    void** vtbl = *(void***)owner;
    ((TransferFn)vtbl[0x278 / 4])(owner, actor, def->type);
    return true;
}
