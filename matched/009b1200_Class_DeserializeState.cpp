// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads a switch container from bank data: the common settings, the switch or state group, the first choice, the list of sounds for each switch value and the settings of each child.
// NAME: Wwise::SwitchCntr_ReadValues
// FUNCTION: 0x009b1200

#include <stddef.h>

template <typename T>
__forceinline T ReadBankData(unsigned char*& rpData, unsigned long& rulSize) {
    T val = *(T*)rpData;
    rpData += sizeof(T);
    rulSize -= sizeof(T);
    return val;
}

struct SwitchMgr {
    void Register(unsigned long ulKey, unsigned long uZero);
};
extern SwitchMgr* g_pSwitchMgr;

struct ChildMap {
    int Reserve(unsigned long ulNum);
};

struct SwitchGroup {
    int SetGroup(unsigned long ulGroupID, unsigned long eGroupType);
};

struct SwitchListNode {
    SwitchListNode* pNext;
    unsigned long ulKey;
    unsigned long uVal;
};

struct SwitchList {
    SwitchListNode* m_pFirst;

    void* AddItem(unsigned long ulKey);

    __forceinline void* Exists(unsigned long ulKey) {
        SwitchListNode* p = m_pFirst;
        while (p != NULL) {
            if (p->ulKey == ulKey) {
                return &p->uVal;
            }
            p = p->pNext;
        }
        return NULL;
    }
};

struct SwitchNodeParams {
    bool bIsFirstOnly;
    bool bContinuePlayback;
    unsigned long eOnSwitchMode;
    unsigned long FadeOutTime;
    unsigned long FadeInTime;
};

struct SwitchCntr {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual int AddChild(unsigned long ulChildID);

    unsigned char pad04[0x08];
    unsigned long m_key;
    unsigned char pad10[0x90];
    ChildMap m_mapChildId;
    unsigned char padA1[0x0b];
    SwitchGroup m_switchGroup;
    unsigned long m_eGroupType;
    unsigned long m_ulGroupID;
    unsigned long m_ulDefaultSwitch;
    bool m_bIsContinuousValidation;
    unsigned char padBD[3];
    SwitchList m_listSwitch;

    void SetNodeBaseParams(unsigned char*& rpData, unsigned long& rulSize, bool bPartial);
    int AddNodeInSwitch(unsigned long ulSwitchID, unsigned long ulNodeID);
    int SetSwitchParams(unsigned long ulNodeID, SwitchNodeParams* pParams);
    inline int AddSwitch(unsigned long ulSwitchID) {
        int eResult = 1;
        if (m_listSwitch.Exists(ulSwitchID) == NULL) {
            eResult = (m_listSwitch.AddItem(ulSwitchID) != NULL) ? 1 : 2;
        }
        return eResult;
    }
    inline int SetSwitchGroup(unsigned long ulGroupID, unsigned long eGroupType) {
        int eResult = 1;
        if (ulGroupID != m_ulGroupID || eGroupType != m_eGroupType) {
            m_ulGroupID = ulGroupID;
            m_eGroupType = eGroupType;
            eResult = m_switchGroup.SetGroup(ulGroupID, eGroupType);
        }
        return eResult;
    }

    int Class_DeserializeState(unsigned char* in_pData, unsigned long in_ulDataSize);
};

int SwitchCntr::Class_DeserializeState(unsigned char* in_pData, unsigned long in_ulDataSize) {
    ReadBankData<unsigned long>(in_pData, in_ulDataSize);
    SetNodeBaseParams(in_pData, in_ulDataSize, false);

    unsigned long eGroupType = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
    unsigned long ulGroupID = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
    unsigned long ulDefaultSwitch = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
    unsigned char bContRaw = ReadBankData<unsigned char>(in_pData, in_ulDataSize);

    int eResult = SetSwitchGroup(ulGroupID, eGroupType);

    if (eResult == 1) {
        bool bCont = (bContRaw != 0);
        m_ulDefaultSwitch = ulDefaultSwitch;
        if (bCont && !m_bIsContinuousValidation) {
            g_pSwitchMgr->Register(m_key, 0);
        }
        m_bIsContinuousValidation = bCont;

        eResult = 1;
        unsigned long ulNumChilds = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
        if (ulNumChilds != 0) {
            eResult = m_mapChildId.Reserve(ulNumChilds);
            if (eResult != 1) {
                return eResult;
            }
            for (unsigned long i = 0; i < ulNumChilds; ++i) {
                unsigned long ulChildID = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
                eResult = AddChild(ulChildID);
                if (eResult != 1) {
                    goto done;
                }
            }
        }

        unsigned long ulNumSwitchGroups = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
        for (unsigned long i = 0; i < ulNumSwitchGroups; ++i) {
            unsigned long ulSwitchID = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
            eResult = AddSwitch(ulSwitchID);
            if (eResult != 1) {
                goto done;
            }
            unsigned long ulNumItems = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
            for (unsigned long j = 0; j < ulNumItems; ++j) {
                unsigned long ulNodeID = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
                eResult = AddNodeInSwitch(ulSwitchID, ulNodeID);
                if (eResult != 1) {
                    goto done;
                }
            }
        }

        unsigned long ulNumParams = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
        for (unsigned long i = 0; i < ulNumParams; ++i) {
            unsigned long ulNodeID = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
            SwitchNodeParams params;
            params.bIsFirstOnly = (ReadBankData<unsigned char>(in_pData, in_ulDataSize) != 0);
            params.bContinuePlayback = (ReadBankData<unsigned char>(in_pData, in_ulDataSize) != 0);
            params.eOnSwitchMode = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
            params.FadeOutTime = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
            params.FadeInTime = ReadBankData<unsigned long>(in_pData, in_ulDataSize);
            eResult = SetSwitchParams(ulNodeID, &params);
            if (eResult != 1) {
                break;
            }
        }
    }

done:
    if (in_ulDataSize != 0 && eResult == 1) {
        eResult = 2;
    }
    return eResult;
}
