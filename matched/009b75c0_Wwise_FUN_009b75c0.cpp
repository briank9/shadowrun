// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the sound effect of a sound object from a sound bank: whether it replaces that of the parent, the kind of effect, its settings and whether it is switched off.
// NAME: Wwise::Node_SetInitialFxParams
// NOTE: the class and method names are a guess from the Wwise SDK, not from the program.
template<class T>
__forceinline T ReadBankData(unsigned char*& rpData, unsigned long& rulSize) {
    T val = *(T*)rpData;
    rpData += sizeof(T);
    rulSize -= sizeof(T);
    return val;
}

struct ParamNode {
    char pad_0[0x88];
    unsigned char m_flag0 : 1;          // +0x88
    unsigned char m_overrideParentFx : 1;
    long SetFX(unsigned long id, unsigned long index, void* params, unsigned long size);  // 0x9b9930
    long SetFlag20AndNotify(unsigned long index, bool on);                                // 0x9b9b40
    long SetEditable(unsigned long index, bool on);                                       // 0x9b9af0
    long SetInitialFxParams(unsigned char*& io_rpData, unsigned long& io_rulDataSize, bool in_bPartialLoadOnly);
};

// FUNCTION: 009b75c0
long ParamNode::SetInitialFxParams(unsigned char*& io_rpData, unsigned long& io_rulDataSize, bool in_bPartialLoadOnly)
{
    long eResult = 1;
    unsigned char over = ReadBankData<unsigned char>(io_rpData, io_rulDataSize);
    if (!in_bPartialLoadOnly)
        m_overrideParentFx = over != 0;
    unsigned long numFx = ReadBankData<unsigned long>(io_rpData, io_rulDataSize);
    if (numFx > 0) {
        unsigned long id = ReadBankData<unsigned long>(io_rpData, io_rulDataSize);
        unsigned char bypass = ReadBankData<unsigned char>(io_rpData, io_rulDataSize);
        if (!in_bPartialLoadOnly)
            SetFlag20AndNotify(0, bypass != 0);
        unsigned char editable = ReadBankData<unsigned char>(io_rpData, io_rulDataSize);
        SetEditable(0, editable != 0);
        unsigned long size = ReadBankData<unsigned long>(io_rpData, io_rulDataSize);
        if (id != 0xffffffff && !in_bPartialLoadOnly)
            eResult = SetFX(id, 0, io_rpData, size);
        io_rpData += size;
        io_rulDataSize -= size;
    }
    return eResult;
}
