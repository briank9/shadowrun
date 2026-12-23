// STATUS: MATCH
// NAME: FUN_00781c80
// DOES: [Combat] Handles the "add weapon" callback: fills the new weapon from the matching weapon slot, then logs it and tells the owner.
struct ClassInfo { bool IsA(ClassInfo* c); };          // 0x488ca0
extern ClassInfo* g_containerClass;                    // 0x19541c4
extern ClassInfo* g_itemClass;                         // 0x1959d38

struct Def;
struct Ref440 { Def* Get(); };                         // 0x720cf0
struct Event { char pad_0[0x64]; unsigned char kind; };
struct Id { int lo, hi;  };

__forceinline bool operator==(const Id& a, const Id& b) { return *(__int64*)&a == *(__int64*)&b; }
struct Item {
    int pad_0[2];
    ClassInfo* cls;                                    // +0x8
    char pad_c[0x20 - 0xc];
    Id id;                                             // +0x20
    char pad_28[0x440 - 0x28];
    Ref440 def;                                        // +0x440
    int GetCount();                                    // 0x890c50
    int GetMax();                                      // 0x890bf0
    void AddFirst(int n, Def* d);                     // 0x8878d0
    void AddRest(int n, Def* d);                    // 0x887900
};

struct Owner {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c(); virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b(); virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f(); virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99(); virtual void v9a(); virtual void v9b(); virtual void v9c(); virtual void v9d();
    virtual void OnItem(Item* it, int kind);           // +0x278
};
struct OwnerRef { Owner* Get(); };                     // 0x71ea70

struct SlotId { Id id; int pad_8[2]; };
struct Amount { int n; int pad_4; };
struct Container {
    int pad_0[2];
    ClassInfo* cls;                                    // +0x8
    char pad_c[0x11c - 0xc];
    OwnerRef owner;                                    // +0x11c
    char pad_120[0x3a8 - 0x11d - 3];
    SlotId slots[4];                                   // +0x3a8
    Amount a[4];                                       // +0x3e8
    Amount b[4];                                       // +0x408
    
};
extern const char g_eventName[];                       // 0xf4a5e8
void __cdecl Log_Item(const char* name, Owner* o, Item* it, int kind);   // 0x88e430
__forceinline int Min(int a, int b) { if (a > b) a = b; return a; }

// FUNCTION: 00781c80
bool fnUserWeaponCallback_Add(Event* ev, Item* it, Container* c)
{
    if (c->cls->IsA(g_containerClass) && it->cls->IsA(g_itemClass)) {
        Def* def = it->def.Get();
        Owner* o = c->owner.Get();
        if (o != 0) {
            for (unsigned char i = 0; i < 4; i++) {
                if (c->slots[i].id == it->id) {
                    int total = c->b[i].n + c->a[i].n;
                    if (it->GetCount() < total) {
                        int n = Min(it->GetMax(), total);
                        it->AddFirst(n, def);
                        it->AddRest(total - n, def);
                    }
                    break;
                }
            }
            Log_Item(g_eventName, o, it, ev->kind);
            o->OnItem(it, ev->kind);
        }
    }
    return true;
}
