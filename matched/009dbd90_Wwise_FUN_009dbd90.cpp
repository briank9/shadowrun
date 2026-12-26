// STATUS: MATCH
// FUNCTION: 009dbd90
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc
// DOES: [Audio] Orders a block of a file with a priority and a time limit; can wait until the data are there.
// NAME: Wwise::StdStream_Read

extern "C" {
    __declspec(dllimport) void* __stdcall CreateEventW(void*, int, int, const unsigned short*);
    __declspec(dllimport) unsigned int __stdcall WaitForSingleObject(void*, unsigned int);
    __declspec(dllimport) int __stdcall CloseHandle(void*);
}

struct AkDevice {
    unsigned char pad0[0x64];
    unsigned int uGranularity;
    unsigned char pad68[0x10];
    unsigned int timeLo;
    unsigned int timeHi;
};

struct AkStdStm {
    unsigned char pad0[0x68];
    unsigned int timeLo;
    unsigned int timeHi;
    AkDevice* pDevice;
    unsigned int pad74;
    unsigned int uReqSize;
    unsigned int uBlockSize;
    void* hEvent;
    unsigned char pad84[0x8];
    signed char uPriority;
    unsigned char pad8d[0x3];
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    unsigned int b2 : 1;
    unsigned int b3 : 1;
    unsigned int b4 : 1;
    unsigned char pad94[0x20];
    void* pBuffer;
    unsigned int uSizeRead;
    float fDeadline;
    unsigned int padBits : 3;
    int eStatus : 4;

    void SetStatus(int s);
    int Read(void* in_pBuffer, unsigned int in_uReqSize, bool in_bWait, signed char in_priority, float in_fDeadline, unsigned int& out_uSize);
};

int AkStdStm::Read(void* in_pBuffer, unsigned int in_uReqSize, bool in_bWait, signed char in_priority, float in_fDeadline, unsigned int& out_uSize) {
    out_uSize = 0;
    if (!in_uReqSize || !in_pBuffer) {
        return 0x1f;
    }
    if (in_priority < 0 || in_priority > 100 || in_fDeadline < 0.0f) {
        return 0x1f;
    }
    int st = eStatus;
    if (st == 2 || st == 4) {
        return 2;
    }
    if (b4) {
        if (!b3) {
            return 1;
        }
    }
    if (in_uReqSize % uBlockSize != 0) {
        return 2;
    }
    uSizeRead = 0;
    uReqSize = in_uReqSize;
    b2 = 0;
    pBuffer = in_pBuffer;
    uPriority = in_priority;

    AkDevice* dev = pDevice;
    unsigned int gran = dev->uGranularity;
    unsigned int numBytes = ((in_uReqSize + gran - 1) / gran) * gran;
    fDeadline = ((float)gran / (float)numBytes) * in_fDeadline;
    timeLo = dev->timeLo;
    timeHi = dev->timeHi;

    if (in_bWait) {
        hEvent = CreateEventW(0, 1, 0, 0);
        if (!hEvent) {
            return 2;
        }
    }
    SetStatus(2);
    if (in_bWait && hEvent) {
        WaitForSingleObject(hEvent, 0xffffffff);
        CloseHandle(hEvent);
        hEvent = 0;
    }
    out_uSize = uSizeRead;
    return 1;
}
