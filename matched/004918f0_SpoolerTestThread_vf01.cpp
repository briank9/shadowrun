// STATUS: MATCH
// DOES: [Debug] Test thread that writes many entries through the background writer.
// NAME: SpoolerTestThread::Run
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
unsigned __int64 w_QueryPerformanceCounter();
double Math_ScaleInt64ToFloat(unsigned __int64* t);
int w_vsprintf_s_00490900(char* buf, const char* fmt, ...);

struct Spooler {
    void QueuePage(const char* buf, int len);
};

struct SpoolerTestThread {
    virtual void s0();
    virtual int Run();
    int pad_4[6];
    Spooler* spooler;
};

// FUNCTION: 004918f0
int SpoolerTestThread::Run()
{
    char buf[1024];
    unsigned long tid = GetCurrentThreadId();
    __declspec(align(64)) int total = 0;
    do {
        unsigned __int64 t = w_QueryPerformanceCounter();
        double s = Math_ScaleInt64ToFloat(&t);
        int n = w_vsprintf_s_00490900(buf, "%12.6f: thread %d iteration %d\r\n", s, tid, total);
        spooler->QueuePage(buf, n);
        total += n;
    } while (total < 0xe000);
    return 0;
}
