// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
extern "C" __declspec(dllimport) int __stdcall ResetEvent(void*);
struct S {
    char pad[0xc];
    void* hEvent;
    int f_10;
    int count;
    bool flag;
    void w_ResetEvent();
};
// FUNCTION: 009dae00
void S::w_ResetEvent() { flag = true; if (count > 0) ResetEvent(hEvent); }
