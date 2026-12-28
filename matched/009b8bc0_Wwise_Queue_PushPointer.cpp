// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds a layer to the list of a sound object and works its values out anew; returns 1, or 0x34 without memory.
// NAME: Wwise::Node_AddLayer
// FUNCTION: 009b8bc0
struct Array {
    unsigned long m_uReserved; // +0x00
    void** m_pItems;           // +0x04
    void** m_pEnd;             // +0x08

    bool GrowArray(unsigned long uGrowBy);

    void** AddLast() {
        unsigned long uLength = (unsigned long)(m_pEnd - m_pItems);
        if (uLength >= m_uReserved) {
            if (!GrowArray(8) || uLength >= m_uReserved)
                return 0;
        }
        return m_pEnd++;
    }
};

struct Obj {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40();

    unsigned char pad04[0x90];
    Array m_arr; // +0x94

    int Queue_PushPointer(void* pItem);
};

int Obj::Queue_PushPointer(void* pItem) {
    void** ppSlot = m_arr.AddLast();
    if (ppSlot) {
        *ppSlot = pItem;
        v40();
        return 1;
    }
    return 0x34;
}
