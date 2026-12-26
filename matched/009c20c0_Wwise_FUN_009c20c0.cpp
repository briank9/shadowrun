// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c20c0
// STATUS: MATCH
// DOES: [Audio] Reads a switch from bank data, then the list of exceptions.
// NAME: Wwise::ActionBypass_ReadValues_009c20c0

struct Obj {
    unsigned char pad[0x2c];
    bool flag;
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
    virtual void V8(); virtual void V9();
    virtual int V10(unsigned char** ppData, unsigned int* pSize);
    int ReadFlag(unsigned char** ppData, unsigned int* pSize) {
        unsigned char b = *(*ppData)++;
        (*pSize)--;
        flag = (b != 0);
        return V10(ppData, pSize);
    }
};

int (Obj::*g_keep)(unsigned char**, unsigned int*) = &Obj::ReadFlag;
