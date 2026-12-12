// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Lock;
extern Lock lock;
__declspec(dllimport) void __stdcall EnterCriticalSection(Lock*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(Lock*);
struct List {
    void** values;
    int count;
    void remove(int);
};
extern List list;
extern int current;

// FUNCTION: 00b7e5d7
int __stdcall List_RemoveValueAndAdjust(void* value) {
    EnterCriticalSection(&lock);
    for (int i = 0; i < list.count; ++i) {
        if (list.values[i] == value) {
            list.remove(i);
            if (current >= i)
                --current;
            break;
        }
    }
    LeaveCriticalSection(&lock);
    return 0;
}
