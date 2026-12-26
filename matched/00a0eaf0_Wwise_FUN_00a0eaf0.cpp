// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes one setting of the tone generator by its number, under the lock.
// NAME: Wwise::ToneGeneratorParams_SetParam_00a0eaf0
// FUNCTION: 0x00a0eaf0

#include <stddef.h>

struct FXParams {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void Lock();
    virtual void Unlock();

    unsigned char pad04[0x18];
    unsigned long m_u1c;
    unsigned long m_u20;
    unsigned long m_u24;
    unsigned long m_u28;
    unsigned long m_u2c;
    unsigned char m_b30;
    unsigned char pad31[3];
    unsigned long m_u34;
    unsigned long m_u38;
    unsigned long m_u3c;
    unsigned long m_u40;
    unsigned long m_u44;
    unsigned long m_u48;
    unsigned long m_u4c;
    unsigned long m_u50;
    unsigned long m_u54;
    unsigned long m_u58;
    unsigned long m_u5c;

    int Wwise_FUN_00a0eaf0(short in_paramID, void* in_pValue, unsigned long in_ulParamSize);
};

int FXParams::Wwise_FUN_00a0eaf0(short in_paramID, void* in_pValue, unsigned long in_ulParamSize) {
    if (in_pValue == NULL) {
        return 0x1f;
    }

    Lock();
    switch (in_paramID) {
    case 0:
        m_u1c = *(unsigned long*)in_pValue;
        break;
    case 1:
        m_u20 = *(unsigned long*)in_pValue;
        break;
    case 6:
        m_u24 = *(unsigned long*)in_pValue;
        break;
    case 2:
        m_u28 = *(unsigned long*)in_pValue;
        break;
    case 3:
        m_u2c = *(unsigned long*)in_pValue;
        break;
    case 7:
        m_u38 = *(unsigned long*)in_pValue;
        break;
    case 8:
        m_u3c = *(unsigned long*)in_pValue;
        break;
    case 4:
        m_b30 = *(unsigned char*)in_pValue;
        break;
    case 5:
        m_u34 = *(unsigned long*)in_pValue;
        break;
    case 9:
        m_u40 = *(unsigned long*)in_pValue;
        break;
    case 10:
        m_u44 = *(unsigned long*)in_pValue;
        break;
    case 11:
        m_u48 = *(unsigned long*)in_pValue;
        break;
    case 12:
        m_u4c = *(unsigned long*)in_pValue;
        break;
    case 13:
        m_u50 = *(unsigned long*)in_pValue;
        break;
    case 14:
        m_u54 = *(unsigned long*)in_pValue;
        break;
    case 15:
        m_u58 = *(unsigned long*)in_pValue;
        break;
    case 16:
        m_u5c = *(unsigned long*)in_pValue;
        break;
    default:
        break;
    }
    Unlock();
    return 1;
}
