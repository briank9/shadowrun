// STATUS: MATCH
// NAME: Adept::Team::~Team
// DOES: [Teams] Destroys a team with its list of members and its buffer.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct Base {
    virtual ~Base();
    char pad[0x1c - 4];
};
struct Members { char data[0x34]; ~Members(); };
struct Info { char data[12]; ~Info(); };
struct Team : Base {
    Members members;
    Info info;
    void* buffer;
    virtual ~Team();
};

// FUNCTION: 0051fda0
Team::~Team() {
    if (buffer)
        Mem_FreeOrRelease(buffer, g_heap);
}
