// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sends average, largest and effective value of a measurement to the monitor and starts measuring anew.
// NAME: Wwise::Monitor_SendMeter

#include <math.h>
typedef void* HANDLE;
extern "C" __declspec(dllimport) int __stdcall SetEvent(HANDLE hEvent);

struct RingBuf {
    void* TryReserve(int size);        // 0x9926b0
    void Advance(void* ptr, int size); // 0x992850
};

struct Monitor {
    unsigned char pad0[0x0c];
    HANDLE hEvent;          // +0x0c
    unsigned char pad1[0x10];
    int field_20;           // +0x20
    unsigned char pad2[0x40];
    RingBuf ring;           // +0x64
    unsigned char pad3[0x40];
    unsigned int flags;     // +0xa8
};

struct StatData {
    int pad0;
    float minVal;           // +0x04
    float maxVal;           // +0x08
    float sum;              // +0x0c
    float sumSq;            // +0x10
    unsigned int count;     // +0x14
};

struct Sample {
    unsigned int type;
    unsigned int seq;
    float peak;
    float avg;
    float rms;
};

extern Monitor* g_monitor;  // 0x195aee0
extern unsigned int g_seq;  // 0x195aeec
extern StatData* g_stat;    // 0x195afc0

// FUNCTION: 009a78e0
void Class_EmitStatSample(void) {
    if ((g_monitor->flags & 0x4000000) != 0 &&
        g_stat->count != 0 &&
        g_monitor->field_20 != 0) {
        Sample* s = (Sample*)g_monitor->ring.TryReserve(0x14);
        if (s != 0) {
            s->type = 0x4000000;
            s->seq = g_seq;
            s->avg = g_stat->sum / (float)g_stat->count;
            float a = (float)fabs(g_stat->minVal);
            float b = (float)fabs(g_stat->maxVal);
            s->peak = (a > b) ? a : b;
            s->rms = (float)sqrt(g_stat->sumSq / (float)g_stat->count);
            g_stat->minVal = 2147483648.0f;
            g_stat->maxVal = -2147483648.0f;
            g_stat->sum = 0.0f;
            g_stat->sumSq = 0.0f;
            g_stat->count = 0;
            Monitor* m = g_monitor;
            m->ring.Advance(s, 0x14);
            SetEvent(m->hEvent);
        }
    }
}
