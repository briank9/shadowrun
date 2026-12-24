// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [AI] Makes the AI take note of a character.
// NAME: gaia::MoverAI::NoteCharacter
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*);
struct Record {
    void Setup(void*, float);
    ~Record() throw();
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct Threat;
struct Table {
    void* slots[144];
    Record* (__thiscall *Create)(Threat*, int);
};
struct Threat {
    Table* vt;
    char pad[0xaa];
    bool disabled;
    Record* Attach(Record*);
    Record* AttachTarget(int, void*, float);
};

// FUNCTION: 005c50f0
Record* Threat::AttachTarget(int id, void* data, float weight)
{
    Record* candidate = vt->Create(this, id);
    if (!disabled && candidate) {
        if (data)
            candidate->Setup(data, weight);
        Record* attached = Attach(candidate);
        if (attached != candidate)
            delete candidate;
        return attached;
    }
    return 0;
}
