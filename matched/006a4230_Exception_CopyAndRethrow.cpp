// STATUS: MATCH
// DOES: [Network] Stores the value of a team in the packed state of a match.
// NAME: PCNetwork::MatchState::AddTeam
extern int DAT_011e86d8;
__declspec(dllimport) void* __stdcall Mem_FreeOrRelease_dummy(void*);
void __stdcall Mem_FreeOrRelease(void*, int);

struct MapX {
    int* FindOrInsert(void* key);
};

struct ExcSrc {
    void* Get();
};

struct ExcOwner {
    char pad_0[0x20];
    MapX map;
    void Exception_CopyAndRethrow(char param_1, void* param_2);
};

// FUNCTION: 006a4230
void ExcOwner::Exception_CopyAndRethrow(char param_1, void* param_2)
{
    void* p = ((ExcSrc*)param_2)->Get();
    int v = *(int*)p;
    int* q = map.FindOrInsert(&param_1);
    *q = v;
    Mem_FreeOrRelease(p, DAT_011e86d8);
}
