// STATUS: MATCH
// DOES: [Audio] Removes a sound bank from memory.
// NAME: Adept::WSoundManager::UnloadBank
void UnloadBank(unsigned, int*, int);
struct Iterator { void* node; };
struct BankMap {
    void* allocator;
    void* end;
    Iterator Find(unsigned*);
    Iterator Erase(Iterator);
};
struct Impl { int pad[2]; BankMap banks; };
struct SoundBank {
    char pad[13];
    bool loaded;
    Impl* impl;
    void Unload(unsigned*);
};
// FUNCTION: 004e1c00
void SoundBank::Unload(unsigned* id) {
    if (loaded) {
        int pool;
        UnloadBank(*id, &pool, 0);
    }
    Impl* p = impl;
    void* node = p->banks.Find(id).node;
    if (node != p->banks.end) {
        Iterator it = {node};
        p->banks.Erase(it);
    }
}
