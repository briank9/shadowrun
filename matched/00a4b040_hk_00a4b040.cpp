// STATUS: PARTIAL
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
typedef unsigned long DWORD;
typedef void* LPVOID;
extern "C" __declspec(dllimport) LPVOID __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex_0195b754;

struct hkMemMgr {
    void FreeBlock(void* p, int nbytes, int cls); // 0xa49ce0
};

struct hkArrayPtr {
    void** m_data;
    int m_size;
    int m_capacityAndFlags;

    hkArrayPtr() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000u) {}
    ~hkArrayPtr() {
        int cap = m_capacityAndFlags;
        if (cap >= 0) {
            hkMemMgr* mgr = (hkMemMgr*)TlsGetValue(g_tlsIndex_0195b754);
            int n = (cap & 0x3fffffff) * 4;
            mgr->FreeBlock(m_data, n, 0x15);
        }
    }

    static void __cdecl Grow(hkArrayPtr* self, int elemSize); // 0xa4dc60

    void pushBack(void* p) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            Grow(this, 4);
        }
        m_data[m_size++] = p;
    }

    void removeAtAndCopyLast(int i) {
        --m_size;
        m_data[i] = m_data[m_size];
    }
};

struct hkSingletonNode {
    void* (*createFn)();
    hkSingletonNode* next;
    void** pOut;
};

extern hkSingletonNode* g_head_0195b918;

// FUNCTION: 00a4b040
void __cdecl hk_00a4b040() {
    hkSingletonNode** prevPtr = &g_head_0195b918;
    hkArrayPtr deferred;
    hkSingletonNode* cur = g_head_0195b918;
    if (cur != 0) {
        do {
            if (*cur->pOut == 0) {
                void* obj = cur->createFn();
                if (obj != 0) {
                    *cur->pOut = obj;
                    prevPtr = &cur->next;
                    cur = *prevPtr;
                } else {
                    deferred.pushBack(cur);
                    hkSingletonNode* next = cur->next;
                    (*prevPtr)->next = 0;
                    *prevPtr = next;
                    cur = next;
                }
            } else {
                prevPtr = &cur->next;
                cur = *prevPtr;
            }
        } while (cur != 0);

        while (deferred.m_size != 0) {
            for (int i = deferred.m_size - 1; i >= 0; --i) {
                hkSingletonNode* n = (hkSingletonNode*)deferred.m_data[i];
                void* obj = n->createFn();
                if (obj != 0) {
                    *n->pOut = obj;
                    *prevPtr = n;
                    prevPtr = &n->next;
                    deferred.removeAtAndCopyLast(i);
                }
            }
        }
    }
}
