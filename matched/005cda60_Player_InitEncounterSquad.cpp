// STATUS: MATCH
// DOES: [AI] Creates the two standing AI groups of the world: one for players and one for bound creatures, each with platoon and squad.
// NAME: AI_CreateStandingGroups
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct String {
    char* p;
    String(const wchar_t*);   // 0x467320
    long* Rc() const { return (long*)(p - 4); }
    ~String() {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            Free(Rc());
    }
    String& operator=(const String& o) {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0) Free(p - 4);
        }
        p = o.p;
        if (p) {
            long* rc = Rc();
            InterlockedIncrement(rc);
        }
        return *this;
    }
};

struct Group {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b(); virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e();
    virtual void Add(Group*);                      // +0x13c
    char pad4[0x16c - 4];
    String name;
};
struct Registry {
    void Obj_ReplaceRefField(Group*, const String&); // 0x4b8060
};
extern Registry* g_registry;                       // 0x01277b18
extern Group* g_root;                              // 0x01279d80
void World_LoadAiBrain();                          // 0x5cd9b0
Group* Encounter_Create(int);                      // 0x59c700
Group* Platoon_Create(int);                        // 0x5a2400
Group* Squad_Create(int);                          // 0x5a7f70

// FUNCTION: 005cda60
void Player_InitEncounterSquad()
{
    World_LoadAiBrain();
    Group* encounter = Encounter_Create(4);
    Group* platoon = Platoon_Create(4);
    Group* squad = Squad_Create(4);
    g_registry->Obj_ReplaceRefField(encounter, L"playerencounter");
    encounter->name = L"playerencounter";
    g_root->Add(encounter);
    platoon->name = L"playerplatoon";
    squad->name = L"playersquad";
    encounter->Add(platoon);
    platoon->Add(squad);

    encounter = Encounter_Create(4);
    platoon = Platoon_Create(4);
    squad = Squad_Create(4);
    g_registry->Obj_ReplaceRefField(encounter, L"boundencounter");
    g_root->Add(encounter);
    encounter->name = L"boundencounter";
    platoon->name = L"boundplatoon";
    squad->name = L"boundsquad";
    encounter->Add(platoon);
    platoon->Add(squad);
}
