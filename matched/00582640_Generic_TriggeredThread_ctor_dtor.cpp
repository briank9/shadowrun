// STATUS: MATCH
// DOES: [AI] Creates the thread that thinks for the computer-controlled characters ("AI Thread").
// NAME: gaia::gaiaThread::gaiaThread
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* sa, int manual, int initial, const char* name);

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { delete[] data; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    Vec() : count(0), reserved(0) {}
    __forceinline void SetMax(const int& n) {
        if (count > n) count = n;
        if (arr.capacity > n) { arr.Resize(n); reserved = n; return; }
        reserved = n;
    }
};

namespace Generic {
struct Thread {
    Thread(const char* name);
    virtual ~Thread();
    int pad4[6];
};
struct TriggeredThread : Thread {
    void* hEvent;         // +0x1c
    TriggeredThread(const char* n) : Thread(n) { hEvent = CreateEventA(0, 0, 0, 0); }
    virtual ~TriggeredThread() { CloseHandle(hEvent); }
};
}

namespace gaia {
struct gaiaThread : Generic::TriggeredThread {
    void* hEvent2;        // +0x20
    Vec<int> queue;       // +0x24
    gaiaThread();
    virtual ~gaiaThread();
};
extern gaiaThread* g_gaiaThread;

// FUNCTION: 00582640
gaiaThread::gaiaThread() : Generic::TriggeredThread("AI Thread")
{
    g_gaiaThread = this;
    hEvent2 = CreateEventA(0, 0, 0, 0);
    queue.SetMax(0x100);
}
}
