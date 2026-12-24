// STATUS: MATCH
// DOES: [AI] Destroys a line-of-sight test and, when asked, frees the memory.
// NAME: sr::SightCaster::DeletingDestructor
extern int g_memTag;
void __stdcall MemFreeOrRelease(void* p, int tag);

struct SightBase {
    virtual ~SightBase();
    char pad_4[0x4c];
};

struct SightSecond {
    virtual void sv();
};

struct SightCaster : SightBase, SightSecond {
    virtual ~SightCaster();
    static void operator delete(void* p);
};

// FUNCTION: 0076eb80
SightCaster::~SightCaster() {
}

void SightCaster::operator delete(void* p) {
    MemFreeOrRelease(p, g_memTag);
}
