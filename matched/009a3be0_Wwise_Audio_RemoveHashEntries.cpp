// STATUS: 25.3% Iterator::Next/Erase by-value stack layout diff (304B vs 285B)
// COMPILER: 1310
// FLAGS: /O2 /Gy

typedef void* LPCRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection);

namespace AK {
namespace MemoryMgr {
    int Free(long poolId, void* ptr);
}
}

struct HashNode {
    HashNode* next;
    unsigned int pad4;
    unsigned int id;
};

struct HashTable {
    long poolId;              // +0x00
    HashNode* buckets[0x1f];  // +0x04
    unsigned int count;       // +0x80

    struct Iterator {
        HashNode** buckets;
        unsigned int idx;
        HashNode* cur;
        HashNode* prev;

        void Next() {
            prev = cur;
            cur = cur->next;
            while (cur == 0 && ++idx < 0x1f) {
                cur = buckets[idx];
                prev = 0;
            }
        }
    };

    void RemoveAll();         // 0x9a25e0
    Iterator Begin();         // 0x9a24f0

    Iterator Erase(Iterator it) {
        if (it.prev != 0) {
            it.prev->next = it.cur->next;
        } else {
            buckets[it.idx] = it.cur->next;
        }
        HashNode* next = it.cur->next;
        AK::MemoryMgr::Free(poolId, it.cur);
        --count;
        it.cur = next;
        return it;
    }
};

struct Listener {
    virtual void v0();
    virtual void OnNotify(unsigned int a, unsigned int id); // +0x04
};

struct ListenerNode {
    ListenerNode* next;
    Listener* pListener;
};

struct AudioManager {
    unsigned char pad0[0x88];
    HashTable m_hash;          // +0x88
    unsigned char pad10c[0x20];
    ListenerNode* m_listeners; // +0x12c
    unsigned char pad130[0x5c];
    unsigned char m_cs[0x18];  // +0x18c

    void Audio_RemoveHashEntries(unsigned int id);
};

// FUNCTION: 009a3be0
void AudioManager::Audio_RemoveHashEntries(unsigned int id) {
    EnterCriticalSection((LPCRITICAL_SECTION)m_cs);
    if (id == 0) {
        m_hash.RemoveAll();
    } else {
        HashTable::Iterator it = m_hash.Begin();
        while (it.cur != 0) {
            if (it.cur->id == id) {
                it = m_hash.Erase(it);
            } else {
                it.Next();
            }
        }
    }
    for (ListenerNode* ln = m_listeners; ln != 0; ln = ln->next) {
        ln->pListener->OnNotify(0, id);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)m_cs);
}
