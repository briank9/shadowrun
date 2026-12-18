// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009ce4c0

#include <string.h>

struct ItemObj {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual void V4();
    virtual void V5();
    virtual void V6();
    virtual int V7();
};

struct QueueEntry {
    ItemObj* pObj;
    int f04;
    int f08;
    int f0c;
    int f10;
    unsigned int flags;
};

struct QueueObj {
    unsigned char pad00[0x0c];
    QueueEntry m_entries[2];
    unsigned char pad3c[4];
    unsigned short m_uCount;

    int HandleEntry(QueueEntry* p);
    void CleanupEntry(QueueEntry* p, int flag);

    __forceinline void RemoveEntry(QueueEntry* p) {
        if (p) {
            CleanupEntry(p, 1);
            memset(p, 0, sizeof(QueueEntry));
            if (m_uCount > 0) {
                m_uCount--;
            }
        }
    }

    int Queue_ProcessEntriesStatus();
};

int QueueObj::Queue_ProcessEntriesStatus() {
    int eResult = 1;
    for (unsigned int i = 0; i < 2; ++i) {
        if (m_entries[i].pObj != 0 && (m_entries[i].flags & 1) == 0) {
            eResult = m_entries[i].pObj->V7();
            if (eResult == 0x3f) {
                return 0x3f;
            }
            if (eResult == 1) {
                eResult = HandleEntry(&m_entries[i]);
            }
            if (eResult != 1) {
                RemoveEntry(&m_entries[i]);
                return 2;
            }
        }
    }
    return eResult;
}
