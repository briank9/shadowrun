// STATUS: 100.0%
// DOES: [Network] Sends the unlocked achievements (at most 50) to LIVE in one go, waits for the answer and empties the list.
// NAME: AwardTracker_WriteAchievements
#include <intrin.h>
// FUNCTION: 00976ba0

#include <string.h>

extern "C" {
    __declspec(dllimport) void* __stdcall CreateEventA(void*, int, int, const char*);
    __declspec(dllimport) int __stdcall CloseHandle(void*);
    void __stdcall XGetVal(int a, int b, int* out);
    void __stdcall XSubmit(int count, void* pairs, void* ov);
    void __stdcall XWait(void* ov, int a, int b);
    void __stdcall XClear(int a, int b, int c);
}

struct TimeMgr {
    unsigned char pad0[0x30];
    double now;
};

struct GlobalFlagMgr {
    unsigned char pad0[0x2e0];
    unsigned char flag2e0;
};

extern int g_enabled;
extern TimeMgr* g_timeMgr;
extern GlobalFlagMgr* g_flagMgr;

struct VObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual bool IsReady();
};

struct Entry12 {
    int a;
    int b;
    int c;
};

struct Pair8 {
    int a;
    int b;
};

struct Overlapped28 {
    int internalLow;
    int internalHigh;
    int internalContext;
    void* hEvent;
    void* pCompletionRoutine;
    int dwCompletionContext;
    int dwExtendedError;
};

struct StatsObj {
    unsigned char pad0[0x120];
    VObj* pObj;
    int pad124;
    int keyA;
    int keyB;
    int state;
    unsigned char pad134[0x25c];
    double lastTime;
    int pad398;
    Entry12 arr1[50];
    Entry12 arr2[50];

    __forceinline int GetCount() {
        int c;
        XGetVal(keyA, keyB, &c);
        return c;
    }

    void FlushStats();
};

void StatsObj::FlushStats() {
    int count = GetCount() >= 50 ? 50 : GetCount();
    if (count == 0) {
        return;
    }
    if (!g_enabled) {
        return;
    }
    if (!pObj->IsReady()) {
        return;
    }
    if (state != 3) {
        return;
    }
    void* h = CreateEventA(0, 0, 0, 0);
    lastTime = g_timeMgr->now;
    Overlapped28 ov;
    memset(&ov, 0, sizeof(ov));
    ov.hEvent = h;
    Pair8 pairs[50];
    memset(pairs, 0, sizeof(pairs));
    for (int i = 0; i < count; i++) {
        int v1, v2;
        XGetVal(arr1[i].a, arr1[i].b, &v1);
        pairs[i].a = v1;
        XGetVal(arr2[i].a, arr2[i].b, &v2);
        pairs[i].b = v2;
    }
    XSubmit(count, pairs, &ov);
    XWait(&ov, 0, 1);
    state = 4;
    _ReadWriteBarrier();
    XClear(keyA, keyB, 0);
    g_flagMgr->flag2e0 = 0;
    CloseHandle(h);
}
