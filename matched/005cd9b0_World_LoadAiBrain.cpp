// STATUS: MATCH
// DOES: [AI] Creates the AI of the world, named "worldai", if there is none yet.
// NAME: AI_CreateWorldAI
// World_LoadAiBrain: unless disabled, creates the brain object (0x5bcbb0, tag 4) and, if the resource manager
// exists, loads the "worldai" resource into it (0x4b8060) with a temporary refcounted string.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(int p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct RefStr {
    int p;
    RefStr(const wchar_t* s);   // 0x467320
    ~RefStr() {
        if (p != 0 && InterlockedDecrement((long volatile*)(p - 4)) == 0)
            Mem_FreeOrRelease(p - 4, DAT_011e86d8);
    }
};

struct Obj3c8;
Obj3c8* FUN_005bcbb0(int tag);

struct ResMgr {
    void Load(Obj3c8* target, const RefStr& name);   // 0x4b8060
};
extern int g_01279d80;
extern ResMgr* g_01277b18;

// FUNCTION: 005cd9b0
void World_LoadAiBrain()
{
    if (g_01279d80 == 0) {
        Obj3c8* o = FUN_005bcbb0(4);
        if (g_01277b18 != 0) {
            RefStr s(L"worldai");
            g_01277b18->Load(o, s);
        }
    }
}
