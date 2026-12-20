// STATUS: WIP
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct CS_997e10 { char pad[24]; };
extern "C" void __stdcall EnterCriticalSection(CS_997e10*);
extern "C" void __stdcall LeaveCriticalSection(CS_997e10*);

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
    void ResolveStatus(int); // 0x9a82d0
};

struct ExtraParams_997e10 {
    int a, b, c, d, e;
};

struct BankMgr_997e10 {
    int pad0;
    CS_997e10 cs;       // 0x4
    char pad1c[0x104 - 0x1c];
    BankEntry_997e10* begin; // 0x104
    BankEntry_997e10* end;   // 0x108

    const void* Lookup(int id);               // 0x996f20
    void Callback(int* pid, int sz);          // 0x997d20
    int Unload(int id, int p2, int p3, ExtraParams_997e10 extra);
};

// FUNCTION: 00997e10
int BankMgr_997e10::Unload(int id, int p2, int p3, ExtraParams_997e10 extra) {
    (void)extra;
    EnterCriticalSection(&cs);
    BankEntry_997e10* it = begin;
    if (it != end) {
        do {
            if (it->id == id) break;
            ++it;
        } while (it != end);
    }
    if (it == end) {
        LeaveCriticalSection(&cs);
        Cmd_QueueAndSignal_997e10(0x1fc);
        Event_PostWideString_997e10(id, -1, 0x1fc, Lookup(id));
        Callback(&id, 4);
        return 2;
    }
    BankObj_997e10* b = it->obj;
    if (b->type == 1 && (unsigned)(end - begin) > 1) {
        LeaveCriticalSection(&cs);
        Log_PostMonitorWideMsg_997e10(
            L"Impossible to unload initialization bank while others banks are still loaded",
            g_f0d35c);
        Event_PostWideString_997e10(id, -1, 0x1fc, Lookup(id));
        Callback(&id, 4);
        return 2;
    }
    BankEntry_997e10* last = end - 1;
    for (BankEntry_997e10* p = it; p < last; ++p) {
        *p = *(p + 1);
    }
    end = last;
    LeaveCriticalSection(&cs);
    b->ServiceAndRelease();
    b->f48 = p2;
    b->f4c = p3;
    SndObj_997e10* o1 = (SndObj_997e10*)AK_CreateSoundObject_997e10(0x51000, 0);
    o1->bank = b;
    SndObj_997e10* o2 = (SndObj_997e10*)Obj_AllocAndRegisterHashed_997e10(0);
    if (!o2) {
        o1->Release();
        return 1;
    }
    o2->ResolveStatus(o1->id);
    AK_PostEvent_997e10(o2->id, -1, 0);
    o2->Release();
    int res = AK_RenderAudio_997e10();
    o1->Release();
    return res;
}
