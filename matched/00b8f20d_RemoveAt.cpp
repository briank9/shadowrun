// STATUS: MATCH
// FLAGS: /O1 /Gy /EHsc /arch:SSE2
extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned int n);
struct SimpleArr { int* m_aT; int m_nSize; int RemoveAt(int nIndex); };
// FUNCTION: 00b8f20d
int SimpleArr::RemoveAt(int nIndex) {
    if (nIndex < 0 || nIndex >= m_nSize)
        return 0;
    if (nIndex != (m_nSize - 1))
        memmove((void*)&m_aT[nIndex], (void*)&m_aT[nIndex + 1], (m_nSize - (nIndex + 1)) * sizeof(int));
    m_nSize--;
    return 1;
}
