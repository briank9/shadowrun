// STATUS: MATCH
// DOES: [Data] Walks the entries of a mission and registers each one that has a folder under the path "mission\" plus that folder.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_strHeap;                          // 0x11e86d8

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    long* Rc() const { return (long*)s - 1; }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((long*)s - 1, g_strHeap); }
    void Append(const wchar_t* t);
    const wchar_t* Str() const { return s; }

    void Assign(const wchar_t* t);               // 0x467860
    bool IsBlank() const;                        // 0x466dc0
};

struct Cache;
struct Entry;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct Entry {
    V4(a0) V4(a1) V4(a2) V4(a3) V4(a4) V4(a5) V4(a6) V4(a7) V4(a8) V4(a9) V4(b0) V4(b1) V4(b2)
    virtual void s34(); virtual WS* Folder();     // slot 0x35 = +0xd4
};

struct FolderMgr { void Add(Entry* e, WS* path); };  // 0x4b8060
extern FolderMgr* g_folderMgr;                       // 0x1277b18

struct Mission {
    char pad_0[0x90];
    char m_cache[1];
    void ScanFolderEntries();
};

// FUNCTION: 0058e6b0
void Mission::ScanFolderEntries()
{
    CacheIter it((Cache*)m_cache);          // no align(8) here: it stopped the InterlockedDecrement hoist
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (!e->Folder()->IsBlank()) {
            WS s;
            s.Assign(L"mission\\");
            s.Append(e->Folder()->Str());
            g_folderMgr->Add(e, &s);
        }
    }
}
