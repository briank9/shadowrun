// STATUS: MATCH
// DOES: [Bots] Creates an empty entry of a difficulty level.
// NAME: Adept::DifficultyEntry::Create
extern int g_0127964c;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned int, void* p) throw() { return p; }

struct Base {
    virtual void vf00();
    int pad_4[2];
    Base(int x) throw();
};

struct DifficultyEntry : Base {
    float f0c;
    float f10;
    DifficultyEntry(int x) throw() : Base(x) {
        f0c = 0.0f;
        f10 = 0.0f;
    }
};

// FUNCTION: 0052e6e0
DifficultyEntry* __cdecl DifficultyEntry_Create(int tag) {
    DifficultyEntry* p = (DifficultyEntry*)Mem_AllocTagged(0x18, tag);
    if (p != 0) return new (p) DifficultyEntry(g_0127964c);
    return 0;
}
