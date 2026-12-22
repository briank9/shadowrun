// STATUS: 38.1% - unneeded volatile removed; callee-saved regs rotated (orig m=ebp n=ebx l=edi j=esi), out in edx; non-volatile c gives right m/n regs but adds a loop-alignment pad (34.5%)
struct Entry {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual bool Passes();   // +0x80
};
struct EntryList {
    int Pool_ReleaseInactiveNodes();
    Entry* List_GetNthValidEntry(int n);
};
struct Player {
    char pad_0[0x1c];
    EntryList list;
    EntryList* GetList() { return &list; }
};
struct Mgr {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual int GetCount();  // +0xd0
    Player* HandleTable_ResolveIndexed(int i);
};
struct Cfg {
    char pad_0;
    char flags[0x1b];
    int idx;    // +0x1c
    bool Cur() const { return flags[idx] != 0; }
};
extern int g_mode;
extern Mgr* g_mgr;
extern Cfg* g_cfg;

struct Obj {
    char pad_0[0x70];
    int threshold;   // +0x70
    void Check_AllPlayersMeetThreshold(bool* out);
    static __forceinline int Count(EntryList* pl) {
        EntryList& l = *pl;
        int n = l.Pool_ReleaseInactiveNodes();
        int c = 0;
        for (int j = 0; j < n; j++) {
            if (l.List_GetNthValidEntry(j)->Passes())
                c++;
        }
        return c;
    }
};

// FUNCTION: 008c9140
void Obj::Check_AllPlayersMeetThreshold(bool* out)
{
    *out = true;
    Mgr* m = g_mgr;
    if (g_mode == 1 && g_cfg->Cur()) {
        for (int i = 0; i < m->GetCount(); i++) {
            EntryList* l = m->HandleTable_ResolveIndexed(i)->GetList();
            int n = l->Pool_ReleaseInactiveNodes();
            volatile int c = 0;
            for (int j = 0; j < n; j++) {
                if (l->List_GetNthValidEntry(j)->Passes())
                    c++;
            }
            if (c < threshold)
                *out = false;
        }
    } else {
        *out = false;
    }
}
