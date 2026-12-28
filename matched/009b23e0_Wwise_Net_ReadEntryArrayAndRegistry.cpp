// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads a layer container from bank data: the common settings, its children and its layers.
// NAME: Wwise::LayerCntr_ReadValues
// FUNCTION: 009b23e0

struct Item009b23e0 {
    virtual void f0() = 0;
    virtual void f1() = 0;
    virtual void Release() = 0;

    void SetParent(void* pParent);
    long SetInitialValues(unsigned char*& rpData, unsigned long& rulSize);
};

Item009b23e0* CreateItem009b23e0(unsigned long id);

struct SubA009b23e0 {
    long Reserve(unsigned long count);
};

struct Arr009b23e0 {
    unsigned long m_uReserved;
    Item009b23e0** m_pItems;
    Item009b23e0** m_pEnd;

    bool GrowArray(unsigned long uGrowBy);
    inline Item009b23e0** AddLast() {
        unsigned long uLen = (unsigned long)(m_pEnd - m_pItems);
        if (uLen >= m_uReserved) {
            if (!GrowArray(8) || uLen >= m_uReserved) {
                return 0;
            }
        }
        Item009b23e0** pRet = m_pEnd;
        m_pEnd = pRet + 1;
        return pRet;
    }
};

struct Obj009b23e0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual long AddChild(unsigned long id);

    unsigned char pad04[0x9c];
    SubA009b23e0 m_subA;
    unsigned char padA4[0x08];
    Arr009b23e0 m_arr;

    long SetNodeBaseParams(unsigned char*& rpData, unsigned long& rulSize, bool bPartial);
    long Net_ReadEntryArrayAndRegistry(unsigned char* pData, unsigned long ulDataSize);
};

long Obj009b23e0::Net_ReadEntryArrayAndRegistry(unsigned char* pData, unsigned long ulDataSize) {
    pData += 4;
    ulDataSize -= 4;

    long eResult = SetNodeBaseParams(pData, ulDataSize, false);
    if (eResult == 1) {
        unsigned long uCount = *(unsigned long*)pData;
        pData += 4;
        ulDataSize -= 4;

        if (uCount != 0) {
            eResult = m_subA.Reserve(uCount);
            if (eResult != 1) {
                return eResult;
            }
            for (unsigned long i = 0; i < uCount; ++i) {
                unsigned long childId = *(unsigned long*)pData;
                pData += 4;
                ulDataSize -= 4;
                eResult = AddChild(childId);
                if (eResult != 1) {
                    goto done;
                }
            }
        }

        unsigned long uNumItems = *(unsigned long*)pData;
        pData += 4;
        ulDataSize -= 4;

        for (unsigned long i = 0; i < uNumItems; ++i) {
            unsigned long ulItemID = *(unsigned long*)pData;
            Item009b23e0* pItem = CreateItem009b23e0(ulItemID);
            if (!pItem) {
                eResult = 2;
                break;
            }
            pItem->SetParent(this);
            eResult = pItem->SetInitialValues(pData, ulDataSize);
            if (eResult != 1) {
                pItem->Release();
                break;
            }
            Item009b23e0** ppSlot = m_arr.AddLast();
            if (!ppSlot) {
                eResult = 2;
                pItem->Release();
                break;
            }
            *ppSlot = pItem;
        }
    }

done:
    if (ulDataSize != 0 && eResult == 1) {
        eResult = 2;
    }
    return eResult;
}
