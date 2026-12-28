// STATUS: MATCH
// FUNCTION: 009db570
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Fills the record that tells the monitor about a stream (id, priority, size and bytes transferred since the last time).
// NAME: Wwise::StdStream_GetInfo_009db570

struct OutputInfo {
    unsigned int uField00;
    int iField04;
    unsigned int uField08;
    unsigned int uField0c;
    unsigned int uField10;
    unsigned int uField14;
    unsigned int uField18;
};

struct SourceObj {
    unsigned char pad0[0x58];
    unsigned int uField58;
    unsigned int uField5c;
    unsigned char pad60[0x1c];
    unsigned int uField7c;
    unsigned int uField80;
    signed char cField84;

    void GetInfo(OutputInfo* out_pInfo);
};

void SourceObj::GetInfo(OutputInfo* out_pInfo) {
    out_pInfo->uField00 = uField7c;
    out_pInfo->iField04 = (int)cField84;
    out_pInfo->uField10 = 0;
    out_pInfo->uField14 = 0;
    out_pInfo->uField08 = uField58;
    out_pInfo->uField0c = uField5c;
    out_pInfo->uField18 = uField80;
    uField80 = 0;
}
