// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes the place and the direction of a sequence over from a finished playback and moves it on to the next entry; at the ends it turns round or starts again.
// NAME: Wwise::SequenceContainer_UpdatePosition
// FUNCTION: 0x009abfa0

struct PlayState {
    unsigned long pad0;
    unsigned char m_b4;
    unsigned char pad5;
    short m_w6;
};

struct StateNode {
    StateNode* pNext;
    unsigned long key;
    PlayState* val;
};

struct StateMap {
    StateNode* m_pFirst;
    __forceinline PlayState** Exists(unsigned long in_key) {
        for (StateNode* p = m_pFirst; p != 0; p = p->pNext) {
            if (p->key == in_key) return &p->val;
        }
        return 0;
    }
};

struct PlayList {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual int GetCount();
};

struct Container {
    unsigned char pad0[0xac];
    PlayList* m_pPlayList;
    StateMap m_map;
    unsigned char pad1[0xd0 - 0xb4];
    PlayState* m_pGlobalState;
    unsigned char pad2[0xe8 - 0xd4];
    unsigned char m_flags;

    void Obj_UpdatePlayState(PlayState* in_pState, unsigned long in_key);
};

void Container::Obj_UpdatePlayState(PlayState* in_pState, unsigned long in_key) {
    PlayState* pState;
    if (m_flags & 0x10) {
        pState = m_pGlobalState;
    } else {
        pState = *m_map.Exists(in_key);
    }
    pState->m_b4 = in_pState->m_b4;
    if (pState->m_b4) {
        pState->m_w6 = in_pState->m_w6 - 1;
    } else {
        pState->m_w6 = in_pState->m_w6 + 1;
    }
    if ((int)pState->m_w6 + 1 == m_pPlayList->GetCount() && !(m_flags & 4)) {
        pState->m_w6 = -1;
    } else if (pState->m_w6 == 0 && !pState->m_b4) {
        pState->m_b4 = 1;
    }
}
