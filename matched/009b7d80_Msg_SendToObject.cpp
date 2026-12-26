// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes the mute of a sound object back, for one game object or for all, with a fade, and tells the monitor (message 0x65).
// NAME: Wwise::Node_Unmute
// FUNCTION: 0x009b7d80

void __cdecl MonitorPost(unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long);

struct SubObj {
    unsigned char pad[0x34];
    signed char m_b34;
};

struct SenderObj;

struct GameObj {
    unsigned char pad[0xd0];
    unsigned long m_id;
    void Unregister(SenderObj*);
};

struct GlobalMgr {
    void Unregister(SenderObj*);
};

extern GlobalMgr* g_pMgr;

struct Entry {
    GameObj* key;
    SubObj* val;
};

struct KeyArray {
    Entry* m_pItems;
    Entry* m_pEnd;

    __forceinline Entry* FindEx(GameObj* in_key) {
        Entry* it = m_pItems;
        while (it != m_pEnd) {
            if (it->key == in_key) break;
            ++it;
        }
        return it;
    }

    __forceinline SubObj** Exists(GameObj* in_key) {
        Entry* it = FindEx(in_key);
        return (it != m_pEnd) ? &it->val : 0;
    }
};

struct SenderObj {
    unsigned char pad0[0xc];
    unsigned long m_id;
    unsigned char pad1[0x44 - 0x10];
    SubObj* m_pObj44;
    unsigned char pad2[0x74 - 0x48];
    KeyArray m_arr74;

    void SendInternal(SubObj*, unsigned char, unsigned long, unsigned long);
    void Msg_SendToObject(GameObj* in_pGameObj, unsigned long in_u1, unsigned long in_u2);
};

void SenderObj::Msg_SendToObject(GameObj* in_pGameObj, unsigned long in_u1, unsigned long in_u2) {
    MonitorPost(0x65, m_id, in_pGameObj ? in_pGameObj->m_id : 0xFFFFFFFF, 0, 0, in_u2);
    SubObj* pObj = 0;
    if (in_pGameObj) {
        SubObj** ppVal = m_arr74.Exists(in_pGameObj);
        if (!ppVal) return;
        in_pGameObj->Unregister(this);
        pObj = *ppVal;
    } else {
        if (!m_pObj44 || m_pObj44->m_b34 == -1) return;
        g_pMgr->Unregister(this);
        pObj = m_pObj44;
    }
    if (pObj) {
        SendInternal(pObj, 0xFF, in_u1, in_u2);
    }
}
