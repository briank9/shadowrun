// STATUS: MATCH
// DOES: [Effects] Destroys decal settings.
// NAME: Adept::Decal::~Decal
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct Base {
    virtual ~Base();
    char pad[0x48 - 4];
};
struct Buffer {
    void* data;
    ~Buffer() {
        if (data)
            Mem_FreeOrRelease(data, g_heap);
    }
};
struct Member { ~Member(); };
struct Decal : Base {
    Buffer buffer;
    char gap[0x64 - 0x4C];
    Member member;
    virtual ~Decal();
};

// FUNCTION: 0050fb50
Decal::~Decal() {
}
