// STATUS: MATCH
// DOES: [Audio] Wwise: hands the waiting monitor messages to all listeners that want their kind, at most 255 at a time.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0098e630
// NAME: Wwise::Pool_FlushEntriesWithCallbacks

#include <malloc.h>

struct _RTL_CRITICAL_SECTION;
extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);
    int __cdecl Chunk_GetSizeByType(unsigned int* pChunk); // 0x0098da80
}

struct CallbackObj {
    virtual void Invoke(unsigned int* pChunk); // +0x00
};

struct EntryNode {
    EntryNode* m_next;   // +0x00
    CallbackObj* m_cb;   // +0x04
    unsigned int m_mask; // +0x08
};

struct SavedEntry {
    CallbackObj* m_cb;
    unsigned int m_mask;
};

struct PoolFlusher {
    unsigned char pad00[0x14];
    EntryNode* m_head;          // +0x14
    unsigned char pad18[0x08];
    int m_count;                // +0x20
    unsigned char pad24[0x10];
    unsigned char m_csList[0x18]; // +0x34
    unsigned char m_csFlush[0x18]; // +0x4c
    unsigned int* volatile m_read;  // +0x64
    unsigned int* volatile m_write; // +0x68
    unsigned int* m_bufStart;       // +0x6c
    unsigned int* volatile m_bufEnd;// +0x70
    unsigned int pad74;
    unsigned char m_csBuf[0x18];    // +0x78

    unsigned char FlushEntriesWithCallbacks();
};

unsigned char PoolFlusher::FlushEntriesWithCallbacks() {
    unsigned char hitLimit = 0;
    EnterCriticalSection((_RTL_CRITICAL_SECTION*)m_csFlush);
    EnterCriticalSection((_RTL_CRITICAL_SECTION*)m_csList);
    int count = m_count;
    SavedEntry* saved = (SavedEntry*)_alloca(count * sizeof(SavedEntry));
    SavedEntry* dst = saved;
    for (EntryNode* n = m_head; n != 0; n = n->m_next) {
        dst->m_cb = n->m_cb;
        dst->m_mask = n->m_mask;
        ++dst;
    }
    LeaveCriticalSection((_RTL_CRITICAL_SECTION*)m_csList);

    int maxIter = 256;
    while (m_read != m_write) {
        if (--maxIter == 0) {
            hitLimit = 1;
            break;
        }
        EnterCriticalSection((_RTL_CRITICAL_SECTION*)m_csBuf);
        unsigned int* pChunk;
        if (m_read == m_bufEnd) {
            pChunk = m_bufStart;
        } else {
            pChunk = m_read;
        }
        LeaveCriticalSection((_RTL_CRITICAL_SECTION*)m_csBuf);

        for (int i = 0; i < count; ++i) {
            if (*pChunk & saved[i].m_mask) {
                saved[i].m_cb->Invoke(pChunk);
            }
        }
        int sz = Chunk_GetSizeByType(pChunk);
        m_read = (unsigned int*)((unsigned char*)pChunk + ((sz + 3) & ~3));
    }
    LeaveCriticalSection((_RTL_CRITICAL_SECTION*)m_csFlush);
    return hitLimit;
}
