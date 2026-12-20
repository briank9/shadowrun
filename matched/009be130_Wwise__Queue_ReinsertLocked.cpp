// STATUS: PARTIAL
// COMPILER: 1310
// FLAGS: /O2 /Ob1 /Gy /G6
// FUNCTION: 0x009be130

typedef void* LPCRITICAL_SECTION;
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
}

struct EntryKey {
    unsigned int id;
    unsigned int type : 2;
    unsigned int rest : 30;
};

struct Iter {
    void* p;
};

struct QueueMap {
    unsigned char pad0[8];
    void* end;
    Iter* Find(Iter* out, unsigned int id, unsigned int key);
    void Erase(unsigned int id, unsigned int key);
    void SetOrPush(unsigned int id, unsigned int key, int val);
};

struct Queue {
    unsigned char pad0[0x18];
    QueueMap map;
    unsigned char pad1[0x130 - 0x18 - sizeof(QueueMap)];
    unsigned char cs[0x18];

    void ComputeVolumeDb();
    void ReinsertLocked(int val, EntryKey* entry, bool flag);
};

void Queue::ReinsertLocked(int val, EntryKey* entry, bool flag) {
    LPCRITICAL_SECTION pCS = (LPCRITICAL_SECTION)cs;
    EnterCriticalSection(pCS);
    if (flag) {
        EntryKey alt = *entry;
        alt.type = (entry->type == 0) ? 1 : 0;
        unsigned int rawAlt = *((unsigned int*)&alt + 1);
        Iter it;
        map.Find(&it, entry->id, rawAlt);
        if (it.p != map.end && (char*)it.p + 8 != 0) {
            if ((entry->type & 1) != 0) {
                LeaveCriticalSection(pCS);
                return;
            }
            map.Erase(entry->id, rawAlt);
        }
    }
    unsigned int rawKey = *((unsigned int*)entry + 1);
    if ((char)val == -1 && (!flag || (entry->type & 1) != 0)) {
        map.Erase(entry->id, rawKey);
    } else {
        map.SetOrPush(entry->id, rawKey, val);
    }
    ComputeVolumeDb();
    LeaveCriticalSection(pCS);
}
