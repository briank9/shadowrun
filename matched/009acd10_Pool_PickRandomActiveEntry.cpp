// STATUS: MATCH
// DOES: [Audio] Picks the next item of a random sound container: draws by weight or evenly, skips items that are blocked or already played, and keeps the list of items to avoid up to date.
// FUNCTION: 009acd10
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) int __cdecl rand(void);

struct AkLoop {
    unsigned short lLoopCount;
    unsigned char bIsEnabled : 1;
    unsigned char bIsInfinite : 1;

    inline bool CanContinue() {
        if (bIsEnabled) {
            if (bIsInfinite) return true;
            return (--lLoopCount != 0);
        }
        return false;
    }
};

struct AvoidNode {
    AvoidNode* pNext;
    unsigned short item;
};

struct AvoidList {
    AvoidNode* m_pFirst;
    unsigned long pad1;
    unsigned long pad2;
    unsigned long m_ulCount;

    unsigned short* AddLast(unsigned short in_item);
    void RemoveNode(AvoidNode* in_pNode, AvoidNode* in_pPrev);
    inline void RemoveFirst() {
        AvoidNode* p = m_pFirst;
        if (p != 0) RemoveNode(p, 0);
    }
};

struct CAkRandomInfo {
    unsigned long pad0;                  // +0x00
    unsigned long m_ulTotalWeight;       // +0x04
    unsigned long m_ulRemainingWeight;   // +0x08
    unsigned short m_wRemainingItemsToPlay; // +0x0c
    unsigned short m_wCounter;           // +0x0e
    AvoidList m_listAvoid;               // +0x10..+0x1f

    void ResetFlagsPlayed(unsigned short in_wSize);
    bool IsFlagSetPlayed(unsigned short in_wPos);
    void FlagSetPlayed(unsigned short in_wPos);
    void FlagSetBlocked(unsigned short in_wPos);
    void FlagUnSetBlocked(unsigned short in_wPos);
    bool IsFlagBlocked(unsigned short in_wPos);
};

struct CAkPlayList {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual unsigned int Length();                     // +0x0c
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual unsigned char GetWeight(unsigned short in_uPos); // +0x2c
};

struct CAkRanSeqCntr {
    unsigned char pad0[0xac];
    CAkPlayList* m_pPlayList;            // +0xac
    unsigned char pad1[0x24];            // +0xb0..+0xd3
    unsigned short m_wAvoidRepeatCount;  // +0xd4
    unsigned char pad2[0x0e];            // +0xd6..+0xe3
    unsigned long padBits : 4;
    unsigned long m_eRandomMode : 2;     // +0xe4 bits 4..5 (0=Normal, 1=Shuffle)
    unsigned long padBits2 : 26;
    unsigned long m_bIsUsingWeight : 1;  // +0xe8 bit 0

    inline bool CanPlayPosition(CAkRandomInfo* in_pRandomInfo, unsigned short in_wPosition) {
        if (m_eRandomMode == 0) {
            if (m_wAvoidRepeatCount) {
                return !in_pRandomInfo->IsFlagBlocked(in_wPosition);
            } else {
                return true;
            }
        } else {
            return !in_pRandomInfo->IsFlagSetPlayed(in_wPosition) && !in_pRandomInfo->IsFlagBlocked(in_wPosition);
        }
    }

    unsigned short GetNextToPlayRandom(CAkRandomInfo* in_pRandomInfo, bool& out_rbIsValid, AkLoop* in_pLoop);
};

unsigned short CAkRanSeqCntr::GetNextToPlayRandom(CAkRandomInfo* in_pRandomInfo, bool& out_rbIsValid, AkLoop* in_pLoop) {
    out_rbIsValid = true;
    int iTotalWeight = -1;
    int iPosition = 0;
    CAkPlayList* pPlayList = m_pPlayList;

    if (in_pRandomInfo->m_wCounter == 0) {
        if (in_pLoop != 0) {
            if (!in_pLoop->CanContinue()) {
                out_rbIsValid = false;
                return 0;
            }
        }

        in_pRandomInfo->m_wCounter = m_pPlayList->Length();
        in_pRandomInfo->ResetFlagsPlayed(m_pPlayList->Length());

        if (m_eRandomMode == 1) {
            in_pRandomInfo->m_ulRemainingWeight = in_pRandomInfo->m_ulTotalWeight;
            
            for (AvoidNode* pNode = in_pRandomInfo->m_listAvoid.m_pFirst; pNode != 0; pNode = pNode->pNext) {
                in_pRandomInfo->m_ulRemainingWeight -= pPlayList->GetWeight(pNode->item);
            }
        }
        in_pRandomInfo->m_wRemainingItemsToPlay -= (unsigned short)in_pRandomInfo->m_listAvoid.m_ulCount;
    }

    if (m_bIsUsingWeight) {
        int iRandomValue = (unsigned short)((unsigned int)rand() % in_pRandomInfo->m_ulRemainingWeight);
        while (iTotalWeight < iRandomValue) {
            if (CanPlayPosition(in_pRandomInfo, iPosition)) {
                iTotalWeight += pPlayList->GetWeight(iPosition);
            }
            ++iPosition;
        }
    } else {
        int iRandomValue = (unsigned short)(rand() % in_pRandomInfo->m_wRemainingItemsToPlay);
        while (iTotalWeight < iRandomValue) {
            if (CanPlayPosition(in_pRandomInfo, iPosition)) {
                ++iTotalWeight;
            }
            ++iPosition;
        }
    }


    if (m_eRandomMode == 0) {
        unsigned short wPos = (unsigned short)(iPosition - 1);
        if (!in_pRandomInfo->IsFlagSetPlayed(wPos)) {
            in_pRandomInfo->FlagSetPlayed(wPos);
            --in_pRandomInfo->m_wCounter;
        }
        if (m_wAvoidRepeatCount) {
            --in_pRandomInfo->m_wRemainingItemsToPlay;
            if (in_pRandomInfo->m_listAvoid.AddLast(wPos) == 0) {
                in_pRandomInfo->m_wCounter = 0;
                return wPos;
            }
            in_pRandomInfo->FlagSetBlocked(wPos);
            unsigned char w = pPlayList->GetWeight(wPos);
            in_pRandomInfo->m_ulRemainingWeight -= w;

            unsigned short wMaxAvoid = m_pPlayList->Length() - 1;
            if (m_wAvoidRepeatCount < wMaxAvoid) {
                wMaxAvoid = m_wAvoidRepeatCount;
            }
            if (in_pRandomInfo->m_listAvoid.m_ulCount > wMaxAvoid) {
                unsigned short wFirst = in_pRandomInfo->m_listAvoid.m_pFirst->item;
                in_pRandomInfo->FlagUnSetBlocked(wFirst);
                in_pRandomInfo->m_ulRemainingWeight += pPlayList->GetWeight(wFirst);
                ++in_pRandomInfo->m_wRemainingItemsToPlay;
                in_pRandomInfo->m_listAvoid.RemoveFirst();
            }
        }
        return wPos;
    } else {
        unsigned short wPos = (unsigned short)(iPosition - 1);
        unsigned short wAvoidCount = m_wAvoidRepeatCount ? m_wAvoidRepeatCount : 1;
        unsigned char w = pPlayList->GetWeight(wPos);
        in_pRandomInfo->m_ulRemainingWeight -= w;
        --in_pRandomInfo->m_wRemainingItemsToPlay;
        --in_pRandomInfo->m_wCounter;
        in_pRandomInfo->FlagSetPlayed(wPos);
        if (in_pRandomInfo->m_listAvoid.AddLast(wPos) == 0) {
            in_pRandomInfo->m_wCounter = 0;
            return wPos;
        }
        in_pRandomInfo->FlagSetBlocked(wPos);

        unsigned short wMaxAvoid = m_pPlayList->Length() - 1;
        if (wAvoidCount < wMaxAvoid) {
            wMaxAvoid = wAvoidCount;
        }
        if (in_pRandomInfo->m_listAvoid.m_ulCount > wMaxAvoid) {
            unsigned short wFirst = in_pRandomInfo->m_listAvoid.m_pFirst->item;
            in_pRandomInfo->m_listAvoid.RemoveFirst();
            in_pRandomInfo->FlagUnSetBlocked(wFirst);
            if (!in_pRandomInfo->IsFlagSetPlayed(wFirst)) {
                in_pRandomInfo->m_ulRemainingWeight += pPlayList->GetWeight(wFirst);
                ++in_pRandomInfo->m_wRemainingItemsToPlay;
            }
        }
        return wPos;
    }
}
