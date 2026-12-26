// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [AI] Makes the AI take note of a character.
// NAME: gaia::MoverAI::NoteCharacter
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*);
struct Threat5ce5a0 {
    void Setup(void*, float);
    ~Threat5ce5a0() throw();
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct Threat;
struct Table {
    void* slots[144];
    Threat5ce5a0* (__thiscall *Create)(Threat*, int);
};
struct Threat {
    Table* vt;
    char pad[0xaa];
    bool disabled;
    Threat5ce5a0* Attach(Threat5ce5a0*);
    Threat5ce5a0* AttachTarget(int, void*, float);
};

// FUNCTION: 005c50f0
Threat5ce5a0* Threat::AttachTarget(int id, void* data, float weight)
{
    Threat5ce5a0* candidate = vt->Create(this, id);
    if (!disabled && candidate) {
        if (data)
            candidate->Setup(data, weight);
        Threat5ce5a0* attached = Attach(candidate);
        if (attached != candidate)
            delete candidate;
        return attached;
    }
    return 0;
}
