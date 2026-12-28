// STATUS: MATCH
// FUNCTION: 00735830
// NAME: w_memmove_s
// SIZE: 56
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Core] Removes all entries of a list of 4-byte values.

extern "C" __declspec(dllimport) int __cdecl memmove_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);

struct Vec735830 {
    char pad[0x44];
    int* m_first;
    int* m_last;
    void Erase(int* first, int* last) {
        if (first != last) {
            int* end = m_last;
            int n = (int)(end - last);
            unsigned int bytes = (unsigned int)n * 4;
            int* newEnd = first + n;
            if (n > 0) {
                memmove_s(first, bytes, last, bytes);
            }
            m_last = newEnd;
        }
    }
    void EraseAll();
};

void Vec735830::EraseAll() {
    Erase(m_first, m_last);
}
