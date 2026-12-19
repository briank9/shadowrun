// STATUS: 18.4% partial (NOFILE -> 18.4%; 3 versions tested: fastcall=10.4%, cdecl=3.2%, member memset=18.4%)
// FUNCTION: 0x009d1a60
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc
#include <string.h>
struct AkGuid { unsigned int a, b, c, d; };
extern const AkGuid g_f653fc;
struct WaveFmtEx {
    unsigned short wFormatTag;
    unsigned short nChannels;
    unsigned int nSamplesPerSec;
    unsigned int nAvgBytesPerSec;
    unsigned short nBlockAlign;
    unsigned short wBitsPerSample;
    unsigned short cbSize;
    unsigned short wValidBitsPerSample;
    unsigned int dwChannelMask;
    AkGuid SubFormat;
    void Init(unsigned short channels);
};
void WaveFmtEx::Init(unsigned short channels) {
    memset(this, 0, sizeof(*this));
    nBlockAlign = channels * 2;
    nChannels = channels;
    nSamplesPerSec = 48000;
    wBitsPerSample = 16;
    nAvgBytesPerSec = (unsigned int)nBlockAlign * 48000;
    if (channels == 2) {
        cbSize = 0;
        wFormatTag = 1;
    } else {
        cbSize = 0x16;
        wFormatTag = 0xfffe;
        dwChannelMask = 0x3f;
        SubFormat = g_f653fc;
        wValidBitsPerSample = 16;
    }
}
