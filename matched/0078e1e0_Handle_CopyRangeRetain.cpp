// FUNCTION: 0078e1e0
// NAME: Handle_CopyRangeRetain
// SIZE: 127
// COMPILER: RTM
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* lpAddend);

struct HandleEntry {
    char* m_obj;
    unsigned int m_check;
};

static HandleEntry g_HandleTable_011e8cf0[65536];

unsigned int* __cdecl Handle_CopyRangeRetain(unsigned int* first, unsigned int* last, unsigned int* dest) {
    for (; first != last; ++first, ++dest) {
        if (dest != 0) {
            *dest = *first;
            HandleEntry e = g_HandleTable_011e8cf0[*first & 0xffff];
            if ((unsigned __int64)e.m_check == (unsigned __int64)*dest && e.m_obj != 0) {
                InterlockedIncrement((volatile long*)(e.m_obj + 0xc));
            }
        }
    }
    return dest;
}
