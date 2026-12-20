// FUNCTION: 00991460
// COMPILER: 1310
// FLAGS: /O2 /Oy- /Gy

struct CritSec_991460 { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CritSec_991460* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CritSec_991460* cs);

extern unsigned int g_pool_01106dd8;

struct AkMem_991460 {
    static void __stdcall Free(unsigned int pool, void* p);
};
extern "C" void* __cdecl Wrap_AkMalloc_009c7590(unsigned int size, unsigned int pool);

struct GameObj_991460 {
    void** vtbl;
    char pad4[0xd0];
    int refCount;
};

struct EventAction_991460 {
    int pad0;
    int pad4;
    int pad8;
    int id;
    int pad10;
    int* begin;
    int* end;
    void Release();
};

struct SoundCmd_991460 {
    void* vtbl0;
    void* vtbl1;
    int target;
    char padC[0xc];
    unsigned int u6, u7, u8, u9, u10;
    char pad2C[8];
    GameObj_991460* obj;
};

struct Ring_991460 {
    unsigned short* NextEntry(unsigned int* outSize);
};

struct Queue_991460 {
    char pad0[4];
    CritSec_991460 cs;
    Ring_991460 ring;
    char pad20[0x7c - 0x20];
    int writeCount;
    int readCount;

    void AddToField10(unsigned int n);
    int Audio_ProcessCommandQueue();
};

extern "C" void __cdecl Msg_PostEventSeven(unsigned int a, int b, unsigned int c, unsigned int d, unsigned int e, unsigned int f, unsigned int g);
extern "C" GameObj_991460* __cdecl HashTable_FindAndAddRef(unsigned int key);
extern "C" void __cdecl Audio_ProcessSoundInstance(SoundCmd_991460* cmd);
extern "C" void __cdecl Log_PostMonitorWideMsg(const unsigned short* s1, const unsigned short* s2);
extern "C" void __cdecl Registry_UnregisterEntry(unsigned int id);
extern "C" void __cdecl Unk_LockedCompute(unsigned int a, unsigned int b, GameObj_991460* o);
extern "C" void __cdecl Obj_BuildAndDispatchRecord(unsigned int a, unsigned int b, char c);
extern "C" void __cdecl Unk_LockedRegister(unsigned int a, unsigned int b, GameObj_991460* o);
extern "C" void __cdecl Registry_FindOrCreate(unsigned int a, unsigned int b);
extern "C" void __cdecl Bucket_ReleaseAllEntries();
extern "C" void __cdecl Entry_ReleaseRef(int id);
extern "C" void __cdecl Audio_TryAttachSource(unsigned int a, unsigned short* b, unsigned int c);
extern "C" void __cdecl Audio_CheckAndApply(unsigned int a, unsigned int b);
extern "C" void __cdecl Table_SetEntryPlanes(unsigned int a, unsigned short* b);
extern "C" void __cdecl Table_SetSlotEntry(unsigned int a, char b, unsigned short* c);
extern "C" void __cdecl HashTable_FindAndProcess(unsigned int a, unsigned short* b, unsigned int c);
extern "C" void __cdecl Hash_LookupIdAndCall(unsigned int a, unsigned int b);
extern "C" void __cdecl List_SetValueById(unsigned int a, unsigned int b);
extern "C" void __cdecl Handles_SetFlagForMatchingOwner(unsigned int a, char b);
extern "C" void __cdecl Hash_Lookup31(unsigned int a, unsigned int b, unsigned int c, unsigned int d);
extern "C" void __cdecl Audio_RemoveHashEntries(GameObj_991460* o);
extern "C" void __cdecl Audio_ProcessAndFree(GameObj_991460* o);

static void __forceinline ReleaseGameObj(GameObj_991460* obj) {
    if (--obj->refCount < 1) {
        typedef void (*DtorFn)(void*, int);
        // virtual slot 0 deleting dtor
        ((void (__cdecl*)(void*, int))obj->vtbl[0])(obj, 1);
        AkMem_991460::Free(g_pool_01106dd8, obj);
    }
}

int Queue_991460::Audio_ProcessCommandQueue()
{
    if (writeCount == readCount)
        return 1;
    bool done = false;
    EnterCriticalSection(&cs);
    do {
        unsigned int consumed = 0;
        unsigned int total = 0;
        unsigned short* p = ring.NextEntry(&total);
        LeaveCriticalSection(&cs);
        do {
            unsigned short* cur = p;
            unsigned int* u = (unsigned int*)p;
            switch (p[1]) {
            case 0:
                {
                    int next = readCount + 1;
                    done = (next == writeCount);
                    readCount = next;
                }
                break;
            case 1:
                {
                    EventAction_991460* ev = (EventAction_991460*)u[1];
                    Msg_PostEventSeven(u[7], ev->id, u[2], u[3], u[4], u[5], u[6]);
                    GameObj_991460* obj = HashTable_FindAndAddRef(u[2]);
                    for (int* it = ev->begin; it != ev->end; ++it) {
                        int item = *it;
                        if ((*(unsigned char*)(item + 0x14) & 1) == 0) {
                            SoundCmd_991460* cmd = (SoundCmd_991460*)Wrap_AkMalloc_009c7590(0x38, g_pool_01106dd8);
                            if (cmd) {
                                cmd->obj = 0;
                                cmd->target = item;
                                cmd->u6 = u[3];
                                cmd->u7 = u[4];
                                cmd->u8 = u[5];
                                cmd->u9 = u[6];
                                cmd->u10 = u[7];
                                Audio_ProcessSoundInstance(cmd);
                            }
                        } else if (!obj) {
                            Log_PostMonitorWideMsg((const unsigned short*)L"Action not executed: ", (const unsigned short*)L"Invalid or non-registered game object");
                        } else {
                            SoundCmd_991460* cmd = (SoundCmd_991460*)Wrap_AkMalloc_009c7590(0x38, g_pool_01106dd8);
                            if (cmd) {
                                cmd->obj = obj;
                                obj->refCount++;
                                cmd->target = item;
                                cmd->u6 = u[3];
                                cmd->u7 = u[4];
                                cmd->u8 = u[5];
                                cmd->u9 = u[6];
                                cmd->u10 = u[7];
                                Audio_ProcessSoundInstance(cmd);
                            }
                        }
                    }
                    if (obj) ReleaseGameObj(obj);
                    Registry_UnregisterEntry(u[7]);
                    ev->Release();
                }
                break;
            case 2:
                if ((int)u[3] == -1) {
                    Unk_LockedCompute(u[1], u[2], 0);
                } else {
                    GameObj_991460* obj = HashTable_FindAndAddRef(u[3]);
                    if (obj) {
                        Unk_LockedCompute(u[1], u[2], obj);
                        ReleaseGameObj(obj);
                    }
                }
                break;
            case 3:
                Obj_BuildAndDispatchRecord(u[1], u[2], (char)p[6]);
                break;
            case 4:
                {
                    GameObj_991460* obj = HashTable_FindAndAddRef(u[1]);
                    if (obj) {
                        Unk_LockedRegister(u[2], u[3], obj);
                        ReleaseGameObj(obj);
                    }
                }
                break;
            case 5:
                Registry_FindOrCreate(u[1], u[2]);
                break;
            case 6:
                if ((int)u[1] == -1) Bucket_ReleaseAllEntries();
                else Entry_ReleaseRef((int)u[1]);
                break;
            case 7:
                Audio_TryAttachSource(u[1], p + 4, u[0x0b]);
                break;
            case 8:
                Audio_CheckAndApply(u[1], u[2]);
                break;
            case 9:
                Table_SetEntryPlanes(u[1], p + 4);
                break;
            case 10:
                Table_SetSlotEntry(u[1], (char)p[4], ((char*)p)[9] ? (p + 6) : 0);
                break;
            case 0x0b:
                HashTable_FindAndProcess(u[1], p + 6, u[2]);
                break;
            case 0x0c:
                Hash_LookupIdAndCall(u[1], u[2]);
                break;
            case 0x0d:
                List_SetValueById(u[1], u[2]);
                break;
            case 0x0e:
                Handles_SetFlagForMatchingOwner(u[1], (char)p[4]);
                break;
            case 0x0f:
                Hash_Lookup31(u[1], u[2], u[3], u[4]);
                break;
            case 0x10:
                if ((int)u[1] == -1) {
                    Audio_RemoveHashEntries(0);
                } else {
                    GameObj_991460* obj = HashTable_FindAndAddRef(u[1]);
                    if (obj) {
                        Audio_RemoveHashEntries(obj);
                        ReleaseGameObj(obj);
                    }
                }
                break;
            case 0x11:
                if ((int)u[1] == -1) {
                    Audio_ProcessAndFree(0);
                } else {
                    GameObj_991460* obj = HashTable_FindAndAddRef(u[1]);
                    if (obj) {
                        Audio_ProcessAndFree(obj);
                        ReleaseGameObj(obj);
                    }
                }
                break;
            }
            consumed += *cur;
            p = (unsigned short*)((char*)p + *cur);
        } while (consumed < total && !done);
        EnterCriticalSection(&cs);
        AddToField10(consumed);
    } while (!done);
    LeaveCriticalSection(&cs);
    return 1;
}
