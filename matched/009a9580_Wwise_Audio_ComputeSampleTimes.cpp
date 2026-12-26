// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a9580
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads an action from a sound bank: the target, the delay with its random range (converted from milliseconds to samples at 48 kHz) and the special settings.
// NAME: Wwise::Action_SetInitialValues

struct SoundNode {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual void Vf0C();
    virtual void Vf10();
    virtual void Vf14(unsigned int in_uVal);
    virtual void Vf18(int in_i1, int in_i2, int in_i3);
    virtual void Vf1C();
    virtual void Vf20();
    virtual int Vf24(unsigned char** io_ppData, unsigned int* io_puSize);

    int Audio_ComputeSampleTimes(unsigned char* in_pData, unsigned int in_uSize);
};

int SoundNode::Audio_ComputeSampleTimes(unsigned char* in_pData, unsigned int in_uSize) {
    int eRes = 1;
    in_pData += 8;
    in_uSize -= 8;

    unsigned int uVal = *(unsigned int*)in_pData;
    in_pData += 4;
    in_uSize -= 4;
    Vf14(uVal);

    int i1 = *(int*)in_pData;
    in_pData += 4;
    in_uSize -= 4;
    int i2 = *(int*)in_pData;
    in_pData += 4;
    in_uSize -= 4;
    int i3 = *(int*)in_pData;
    in_pData += 4;
    in_uSize -= 4;

    Vf18((int)((__int64)i1 * 48000 / 1000),
         (int)((__int64)i2 * 48000 / 1000),
         (int)((__int64)i3 * 48000 / 1000));

    unsigned int uFlag = *(unsigned int*)in_pData;
    in_pData += 4;
    in_uSize -= 4;
    if (uFlag != 0) {
        eRes = Vf24(&in_pData, &in_uSize);
    }

    if (in_uSize != 0 && eRes == 1) {
        eRes = 2;
    }
    return eRes;
}
