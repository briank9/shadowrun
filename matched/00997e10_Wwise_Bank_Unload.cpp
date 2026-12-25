// STATUS: MATCH
// DOES: [Audio] Unloads a sound bank by id under the lock: removes it from the bank array, releases it and posts the follow-up event. Reports an error when the id is unknown or it is the initialization bank with other banks still loaded.
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct CS_997e10 { char pad[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CS_997e10*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CS_997e10*);

extern "C" void __cdecl Cmd_QueueAndSignal_997e10(int);
extern "C" void __cdecl Log_PostMonitorWideMsg_997e10(const unsigned short*, const void*);
extern "C" void __cdecl Event_PostWideString_997e10(int, int, int, const void*);
extern "C" void* __cdecl AK_CreateSoundObject_997e10(int, int);
extern "C" void* __cdecl Obj_AllocAndRegisterHashed_997e10(int);
extern "C" int __cdecl AK_PostEvent_997e10(int, int, void*);
extern "C" int __cdecl AK_RenderAudio_997e10();
extern const char g_f0d35c[];

struct BankEntry_997e10 {
    int id;
    struct BankObj_997e10* obj;
};

struct BankObj_997e10 {
    int pad0[4];
    int type;       // 0x10
    int pad14[13];
    int f48;        // 0x48
    int f4c;        // 0x4c
    bool IsInit() { return type == 1; }
    int Type() { return type; }
    void Set(int a, int b) { f48 = a; f4c = b; }
    void ServiceAndRelease(); // 0x997600
};

struct SndObj_997e10 {
    virtual void v0();
    virtual void v1();
    virtual void Release(); // 0x8
    int pad4[2];
    int id;         // 0xc
    int pad10[5];
    BankObj_997e10* bank; // 0x24
    int Id() { return id; }
    void ResolveStatus(int); // 0x9a82d0
};

struct ExtraParams_997e10 {
    int a, b, c, d, e;
};

struct Iter_997e10 {
    BankEntry_997e10* pItem;
    Iter_997e10& operator++() { ++pItem; return *this; }
    BankEntry_997e10& operator*() const { return *pItem; }
    bool operator!=(const Iter_997e10& r) const { return pItem != r.pItem; }
};

struct Array_997e10 {
    BankEntry_997e10* m_pItems;
    BankEntry_997e10* m_pEnd;

    Iter_997e10 Begin() { Iter_997e10 it; it.pItem = m_pItems; return it; }
    Iter_997e10 End() { Iter_997e10 it; it.pItem = m_pEnd; return it; }
    unsigned int Length() { return m_pEnd - m_pItems; }
    Iter_997e10 FindEx(const int& key) {
        Iter_997e10 it = Begin();
        Iter_997e10 itEnd = End();
        while (it != itEnd) { if (it.pItem->id == key) break; ++it; }
        return it;
    }
    void Erase(Iter_997e10& it) {
        BankEntry_997e10* pItem = it.pItem;
        BankEntry_997e10* pLast = m_pEnd - 1;
        while (pItem < pLast) {
            pItem[0] = pItem[1];
            ++pItem;
        }
        --m_pEnd;
    }
};

struct Lock_997e10 {
    CS_997e10 cs;
    void Lock() { EnterCriticalSection(&cs); }
    void Unlock() { LeaveCriticalSection(&cs); }
};

struct BankCallback_997e10 {
    unsigned int f0;
    void (__cdecl* fn)(unsigned int, unsigned int, unsigned int, unsigned int);
    unsigned int f8;
    unsigned int fc;
};
struct PendingNode_997e10 {
    PendingNode_997e10* pNext;
    unsigned int val4;
};
struct PendingList_997e10 {
    PendingNode_997e10* m_pFirst;
    void RemoveAll();
};

struct BankMgr_997e10 {
    int pad0;
    Lock_997e10 lock;       // 0x4
    char pad1c[0xa0 - 0x1c];
    Lock_997e10 lockCb;     // 0xa0
    PendingList_997e10 pending; // 0xb8
    char padbc[0x104 - 0xbc];
    Array_997e10 list;      // 0x104

    const void* Lookup(int id);               // 0x996f20
    void Callback(BankCallback_997e10* pEntry, unsigned int p2); // 0x997d20
    int Unload(int id, int p2, int p3, ExtraParams_997e10 extra);
    __forceinline void ReportFailure(int id) { Event_PostWideString_997e10(id, -1, 0x1fc, Lookup(id)); }
};

// 00997d20: the original compiler saw this body; it knows that id is only read
__declspec(noinline) void BankMgr_997e10::Callback(BankCallback_997e10* pEntry, unsigned int p2) {
    if (pEntry->fn != 0) {
        bool bCall = true;
        lockCb.Lock();
        for (PendingNode_997e10* p = pending.m_pFirst; p != 0; ) {
            if (p->val4 == pEntry->f8) {
                pEntry->f8 = 0;
                bCall = false;
                break;
            }
        }
        pending.RemoveAll();
        lockCb.Unlock();
        if (bCall) {
            pEntry->fn(pEntry->f0, p2, pEntry->fc, pEntry->f8);
        }
    }
}

// FUNCTION: 00997e10
int BankMgr_997e10::Unload(int id, int p2, int p3, ExtraParams_997e10 extra) {
    int res = 1;
    lock.Lock();
    Iter_997e10 it = list.FindEx(id);
    if (it != list.End()) {
        BankObj_997e10* b = (*it).obj;
        if (b->type == 1 && list.Length() > 1) {
            lock.Unlock();
            res = 2;
            Log_PostMonitorWideMsg_997e10((const unsigned short*)L"Impossible to unload initialization bank while others banks are still loaded", g_f0d35c);
            ReportFailure(id);
            Callback((BankCallback_997e10*)&id, 4);
        } else {
            list.Erase(it);
            lock.Unlock();
            b->ServiceAndRelease();
            b->f48 = p2;
            b->f4c = p3;
            SndObj_997e10* o1 = (SndObj_997e10*)AK_CreateSoundObject_997e10(0x51000, 0);
            o1->bank = b;
            SndObj_997e10* o2 = (SndObj_997e10*)Obj_AllocAndRegisterHashed_997e10(0);
            if (o2) {
                o2->ResolveStatus(o1->id);
                AK_PostEvent_997e10(o2->id, -1, 0);
                o2->Release();
                res = AK_RenderAudio_997e10();
            }
            o1->Release();
        }
    } else {
        lock.Unlock();
        res = 2;
        Cmd_QueueAndSignal_997e10(0x1fc);
        ReportFailure(id);
        Callback((BankCallback_997e10*)&id, 4);
    }
    return res;
}
