// OLD VERSION, kept for reference, do not work on it: matched/009be130_Wwise__Queue_ReinsertLocked.cpp matches 100%.
// STATUS: 19.4% (206/217B; bitfield altKey pattern differs from original not/and/or sequence)
// DOES: [Audio] Under the queue's lock, stores a value for a key or removes it, handles the entry with the opposite flag, then recomputes the volume.
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
    void* end; // +0x8 -> +0x20 on Queue
    Iter* Find(Iter* out, unsigned int id, unsigned int key);
    void Erase(unsigned int id, unsigned int key);
    void SetOrPush(unsigned int id, unsigned int key, int val);
};

struct Queue {
    unsigned char pad0[0x18];
    QueueMap map; // +0x18
    unsigned char pad1[0x130 - 0x18 - sizeof(QueueMap)];
    unsigned char cs[0x18]; // +0x130

    void ComputeVolumeDb();
    void ReinsertLocked(int val, EntryKey* entry, bool flag);
};

void Queue::ReinsertLocked(int val, EntryKey* entry, bool flag) {
    LPCRITICAL_SECTION pCS = (LPCRITICAL_SECTION)cs;
    EnterCriticalSection(pCS);
    if (flag) {
        struct KeyBits {
            unsigned int type : 2;
            unsigned int rest : 30;
        } altKey;
        altKey.type = (entry->type == 0) ? 1 : 0;
        unsigned int rawAlt = *(unsigned int*)&altKey;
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
