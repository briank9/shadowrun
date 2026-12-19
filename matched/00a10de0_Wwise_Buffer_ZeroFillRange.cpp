// STATUS: 20.0% (cl 14.00 /O2 /Oi /Gy /arch:SSE2; AkAudioBuffer silence fill)
// TARGET: 0x00a10de0
// FUNCTION: 0x00a10de0
// COMPILER: 1400
// FLAGS: /O2 /Oi /Gy /arch:SSE2
// NAME: Wwise::Buffer_ZeroFillRange

#include <string.h>

struct AkAudioBuf {
    float** channels;           // 0x00
    unsigned int maxFrames;     // 0x04
    unsigned int validFrames;   // 0x08
};

struct IParamHost {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Update();      // 0x14
    virtual void Update2();     // 0x18
    float duration;             // 0x1c
};

struct SilenceGen {
    int pad00;                  // 0x00
    unsigned int sampleRate;    // 0x04
    unsigned int bytesWritten;  // 0x08
    float extraDur;             // 0x0c
    short numChannels;          // 0x10
    short pad12;                // 0x12
    int pad14;                  // 0x14
    IParamHost* host;           // 0x18

    int ZeroFillRange(AkAudioBuf* buf);
};

int SilenceGen::ZeroFillRange(AkAudioBuf* buf) {
    unsigned int bytes = buf->maxFrames * 4;
    int result = 0x2d;
    if (numChannels == 0) {
        memset(buf->channels[0], 0, bytes);
        buf->validFrames = bytes / 4;
        return 0x2d;
    }
    host->Update();
    float dur = host->duration;
    host->Update2();
    dur += extraDur;
    if (dur < 0.0f) {
        dur = 0.0f;
    }
    unsigned int totalBytes = (unsigned int)(dur * (float)sampleRate) * (int)numChannels * 4;
    if (totalBytes <= bytesWritten) {
        return 0x11;
    }
    unsigned int rem = totalBytes - bytesWritten;
    unsigned int toWrite = (bytes < rem) ? bytes : rem;
    memset(buf->channels[0], 0, toWrite);
    bytesWritten += toWrite;
    result = (toWrite < bytes) ? 0x11 : result;
    buf->validFrames = toWrite / 4;
    return result;
}
