// STATUS: MATCH
// FUNCTION: 009ca6b0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Goes through the orders up to a given group and starts, resumes or pauses together the voices that belong to the same moment, once all of them have their data.
// NAME: Wwise::LEngine_StartReadyVoices

struct JobSub {
    void FlushPendingChunks();
    void ReleaseSlotsAndSetState();
    void CombineSlotResults();
    void ProcessSequenceSlots();
    void CallSlot28OnPair();

    void FlushAndRelease() {
        FlushPendingChunks();
        ReleaseSlotsAndSetState();
    }
};

struct JobTarget {
    unsigned char pad[0x14];
    JobSub m_sub;
};

struct JobData {
    unsigned long uId;             // +0x00 (+0x04 in node)
    unsigned long eType;           // +0x04 (+0x08 in node)
    unsigned long uGroup;          // +0x08 (+0x0c in node)
    unsigned long bReady;          // +0x0c (+0x10 in node)
    JobTarget* pTarget;            // +0x10 (+0x14 in node)
};

struct JobNode {
    JobNode* pNext;                // +0x00
    JobData data;                  // +0x04
};

struct JobList {
    JobNode* m_pFirst;             // +0x00
    JobNode* m_pLast;              // +0x04
    JobNode* m_pFree;              // +0x08
    unsigned long m_ulNumItems;    // +0x0c

    struct IteratorEx {
        JobNode* pItem;
        JobNode* pPrevItem;
    };

    IteratorEx BeginEx() {
        IteratorEx ret;
        ret.pItem = m_pFirst;
        ret.pPrevItem = 0;
        return ret;
    }

    void RemoveItem(JobNode* pItem, JobNode* pPrev) {
        if (pItem == m_pFirst) {
            m_pFirst = pItem->pNext;
        } else {
            pPrev->pNext = pItem->pNext;
        }
        if (pItem == m_pLast) {
            m_pLast = pPrev;
        }
        pItem->pNext = m_pFree;
        m_pFree = pItem;
        --m_ulNumItems;
    }

    IteratorEx Erase(IteratorEx& io_rIter) {
        IteratorEx ret;
        ret.pItem = io_rIter.pItem->pNext;
        ret.pPrevItem = io_rIter.pPrevItem;
        RemoveItem(io_rIter.pItem, io_rIter.pPrevItem);
        return ret;
    }
};

extern JobList g_jobList;

int __cdecl Obj_ResolveAndDispatchNode(unsigned long uId, JobTarget* pTarget, unsigned long* pbReady);
int __cdecl Lookup_FindMatchingNode(JobData* pData);

void Queue_ProcessJobs(unsigned long in_uStopGroup) {
restart:
    JobList::IteratorEx it = g_jobList.BeginEx();

    while (it.pItem != 0 && it.pItem->data.uGroup != in_uStopGroup) {
        unsigned long uGroup = it.pItem->data.uGroup;
        JobList::IteratorEx it2 = it;
        while (it2.pItem != 0 && uGroup == it2.pItem->data.uGroup) {
            if (it2.pItem->data.bReady == 0 && (it2.pItem->data.eType == 0 || it2.pItem->data.eType == 1)) {
                int res = Obj_ResolveAndDispatchNode(it2.pItem->data.uId, it2.pItem->data.pTarget, &it2.pItem->data.bReady);
                if (res == 2) {
                    g_jobList.RemoveItem(it2.pItem, it2.pPrevItem);
                    goto restart;
                }
                if (it2.pItem->data.bReady == 0) {
                    goto skip_group;
                }
            }
            it2.pPrevItem = it2.pItem;
            it2.pItem = it2.pItem->pNext;
        }

        {
            JobData& rData = it.pItem->data;
            if (rData.pTarget == 0 && Lookup_FindMatchingNode(&rData) != 1) {
                it = g_jobList.Erase(it);
                continue;
            }
            if (rData.bReady != 0) {
                switch (rData.eType) {
                case 0:
                    rData.pTarget->m_sub.FlushPendingChunks();
                    break;
                case 1:
                    rData.pTarget->m_sub.FlushAndRelease();
                    break;
                case 2:
                    rData.pTarget->m_sub.CombineSlotResults();
                    break;
                case 3:
                    rData.pTarget->m_sub.ReleaseSlotsAndSetState();
                    break;
                case 4:
                    rData.pTarget->m_sub.ProcessSequenceSlots();
                    break;
                case 5:
                    rData.pTarget->m_sub.CallSlot28OnPair();
                    break;
                }
                it = g_jobList.Erase(it);
            } else {
                it.pPrevItem = it.pItem;
                it.pItem = it.pItem->pNext;
            }
            continue;
        }

    skip_group:
        do {
            it.pPrevItem = it.pItem;
            it.pItem = it.pItem->pNext;
            if (it.pItem == 0) return;
        } while (uGroup == it.pItem->data.uGroup);
    }
}
