// FUNCTION: 009bf100
// FLAGS: /O2 /Gy
// COMPILER: 1310

struct SubInfo {
    unsigned char pad0[4];
    unsigned char m_b4;
    unsigned char pad5;
    short m_s6;
};

struct StateInner {
    unsigned char pad0[4];
    SubInfo* m_pSub;
    unsigned long m_u8;
};

struct Vec20 {
    unsigned long* Vec20_AppendSlot();
};

struct StateRef {
    unsigned long m_0;
    Vec20 m_vec;
    StateInner* m_pInner;

    void RefObj_Release();
};

extern StateRef* __cdecl Factory_Create0x14();

struct RefPtr {
    StateRef* m_ptr;
    RefPtr& operator=(StateRef* p) {
        if (m_ptr) {
            m_ptr->RefObj_Release();
        }
        m_ptr = p;
        return *this;
    }
    operator StateRef*() const { return m_ptr; }
    StateRef* operator->() const { return m_ptr; }
};

struct LockBase {
    unsigned char pad0[8];
    void Lock();
    void Unlock();
};

struct StateQueue {
    unsigned char pad0[0x140];
    RefPtr m_pRef;
    unsigned long m_count;
    unsigned char m_arr148[0x20];
    unsigned char m_arr168[0x20];
    unsigned char pad188[4];
    unsigned long m_18c;
    unsigned long m_190;
    unsigned char m_194;

    void Class_ReleaseResources(int a, int b);
    int Queue_PushStateEvent(unsigned long uVal, unsigned char bFlag, unsigned long* pData);
};

int StateQueue::Queue_PushStateEvent(unsigned long uVal, unsigned char bFlag, unsigned long* pData) {
    LockBase* pLock = (LockBase*)((unsigned char*)this - 8);
    pLock->Lock();
    if (m_pRef) {
        StateInner* pInner = m_pRef->m_pInner;
        pData[2] = pInner->m_u8;
        if ((*((unsigned char*)pData + 10) & 1) && pInner->m_pSub && pInner->m_pSub->m_s6 == 0 && pInner->m_pSub->m_b4) {
            ++(*(short*)(pData + 2));
        }
        m_pRef = 0;
    }

    m_pRef = Factory_Create0x14();
    if (m_pRef) {
        unsigned long* pSlot = m_pRef->m_vec.Vec20_AppendSlot();
        if (pSlot) {
            pSlot[0] = pData[0];
            pSlot[1] = pData[1];
            pSlot[2] = pData[2];
            pSlot[3] = pData[3];
            pSlot[4] = pData[4];
        }
    }

    m_count = 0;
    m_arr168[m_count] = 1;
    m_arr148[m_count] = bFlag;
    ++m_count;
    m_18c = uVal;
    m_194 |= 4;
    m_190 &= 0xfffffff0;
    Class_ReleaseResources(1, 0);
    pLock->Unlock();
    return 1;
}
