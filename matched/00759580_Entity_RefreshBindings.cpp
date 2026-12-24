// STATUS: MATCH
// DOES: [Economy] Gives a player the extra items of the race and puts them into a free quick slot.
// NAME: GameType_GiveRaceItems
struct Id64 {
    int lo, hi;
    bool operator!=(const Id64& o) const { return lo != o.lo || hi != o.hi; }
};
extern Id64 g_nullId;   // 0x1277b08

struct Binding {
    char pad_0[0x4c];
    int count;
    char pad_50[0x68 - 0x50];
    Id64 id;
    char pad_70[0x88 - 0x70];
    int slot;
};
Binding* __stdcall Obj_LookupAndCall(int key);

struct Entity {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
    virtual void v4c(); virtual void v4d();
    virtual void Bind(Id64* id, int a, int b);   // 0x138
    int GetSlotState();
    bool CheckUnassigned(int slot);
    void Assign(int slot, int a, int b, int c);
};

// FUNCTION: 00759580
void __stdcall Entity_RefreshBindings(Entity* e, int key)
{
    Binding* b = Obj_LookupAndCall(key);
    if (b->id != g_nullId) {
        for (int i = 0; i < b->count; i++)
            e->Bind(&b->id, 0, 7);
    }
    if (b->count != 0 && e->GetSlotState() == 3 && e->CheckUnassigned(b->slot))
        e->Assign(b->slot, -1, -1, 0);
}
