// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00998030
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Notes that an object of the sound structure was loaded by this sound bank.
// NAME: Wwise::BankSlot_AddItem

struct AkArray {
    unsigned int m_ulReserved;
    void** m_pItems;
    void** m_pEnd;

    bool GrowArray(unsigned int in_uGrowBy);
    unsigned int Length() const { return (unsigned int)(m_pEnd - m_pItems); }
    void** AddLast() {
        unsigned int c = Length();
        if (c >= m_ulReserved) {
            if (!GrowArray(16))
                return 0;
            if (c >= m_ulReserved)
                return 0;
        }
        return m_pEnd++;
    }
    void** AddLast(void* in_rItem) {
        void** p = AddLast();
        if (p)
            *p = in_rItem;
        return p;
    }
};

struct Holder {
    char pad[0x38];
    AkArray m_arr;
};

void __stdcall Vec_PushPointer(Holder* in_pHolder, void* in_pVal) {
    in_pHolder->m_arr.AddLast(in_pVal);
}
