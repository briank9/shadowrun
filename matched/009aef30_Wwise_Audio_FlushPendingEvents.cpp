// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Marks the paused playbacks of a switch container as running, for one game object or for all, and tells the monitor (code 0x17).
// NAME: Wwise::SwitchCntr_ResumePlaybacks
namespace Wwise {

struct S16 {
    int d[4];
};

struct S36 {
    int d[9];
};

struct TargetObj {
    unsigned char m_pad[0xd0];
    int m_fd0;
};

struct PendingItem {
    S16 m_s16;          // 0x00
    int m_f10;          // 0x10
    int m_f14;          // 0x14
    TargetObj* m_pObj;  // 0x18
    S36 m_s36;          // 0x1c
    int m_pad40[8];     // 0x40..0x5f
    int m_f60;          // 0x60
};

struct PendingNode {
    PendingNode* m_pNext; // 0x00
    int m_f04;            // 0x04
    PendingItem m_item;   // 0x08
};

void DispatchEvent(int a, int b, S16 s16, int cmd, S36 s36, int ctx, int zero);

struct AudioMgr {
    unsigned char m_pad0[0x0c];
    int m_fc;
    unsigned char m_pad10[0xf0];
    PendingNode* m_pHead; // 0x100

    void Audio_FlushPendingEvents(TargetObj* in_pObj);
};

// FUNCTION: 009aef30
void AudioMgr::Audio_FlushPendingEvents(TargetObj* in_pObj) {
    PendingNode* pNode = m_pHead;
    while (pNode) {
        PendingItem* pItem = &pNode->m_item;
        if ((!in_pObj || in_pObj == pItem->m_pObj) && pItem->m_f60) {
            pItem->m_f60 = 0;
            DispatchEvent(pItem->m_f10, pItem->m_pObj->m_fd0, pItem->m_s16, 0x17, pItem->m_s36, m_fc, 0);
        }
        pNode = pNode->m_pNext;
    }
}

} // namespace Wwise
