// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sends the names of the input devices for streams to a listener of the sound monitor.
// FUNCTION: 0098dde0

struct DeviceInfo {
    unsigned int m_u00;
    unsigned int m_u04;
    unsigned int m_u08;
    unsigned int m_u0c;
    char m_name[0xe8];
};

struct OutputCB {
    virtual void Emit(DeviceInfo* pInfo);
};

struct SubItem {
    virtual void GetName(char* pBuf);
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

struct DeviceItem {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual unsigned int GetCount();
    virtual SubItem* GetSub(unsigned int idx);
};

struct DeviceList {
    virtual void v0();
    virtual void v1();
    virtual unsigned int GetCount();
    virtual DeviceItem* GetItem(unsigned int idx);
};

struct DeviceMgr {
    virtual void v0();
    virtual DeviceList* GetList();
};

extern DeviceMgr* g_pDeviceMgr;
extern unsigned int g_uStreamType;

void __stdcall Wwise_Audio_EnumStreamDevices(OutputCB* in_pOut) {
    DeviceList* pList = g_pDeviceMgr->GetList();
    if (!pList) {
        return;
    }
    unsigned int uCount = pList->GetCount();
    for (unsigned int i = 0; i < uCount; ++i) {
        DeviceItem* pItem = pList->GetItem(i);
        unsigned int uSubCount = pItem->GetCount();
        DeviceInfo info;
        info.m_u00 = 0x80000;
        info.m_u08 = 1;
        for (unsigned int j = 0; j < uSubCount; ++j) {
            SubItem* pSub = pItem->GetSub(j);
            info.m_u04 = g_uStreamType;
            pSub->GetName(info.m_name);
            pSub->v3();
            in_pOut->Emit(&info);
        }
    }
}
