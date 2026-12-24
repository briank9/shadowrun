// STATUS: MATCH
// DOES: [Network] Updates a match found in the local network with newly arrived news.
// NAME: PCNetwork::FoundGame::Update
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct Snapshot {
    char data[0x1c4];
    void copyFrom(const Snapshot&);
};
struct Object {
    char pad[16];
    Snapshot snapshot;
    int state;
    int reserved;
    void* buffer;
    int count;
    void resetAndSetSnapshot(const Snapshot&, int);
};

// FUNCTION: 0067d400
void Object::resetAndSetSnapshot(const Snapshot& source, int value) {
    state = 0;
    if (buffer)
        Mem_FreeOrRelease(buffer, g_heap);
    count = 0;
    buffer = 0;
    snapshot.copyFrom(source);
    count = 0;
    buffer = 0;
    state = value;
}
