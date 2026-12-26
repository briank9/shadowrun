// STATUS: MATCH (unlisted_5184 batch: first nonzero index search over int array, size at +0x8)
// DOES: [Containers] Finds the first used place in a hash table: returns the first index whose key is not empty (0), or one behind the last.
// NAME: HkMap_First_00b52a90
struct Arr {
    int* m_data;                             // +0x0
    int pad_4;
    int m_size;                              // +0x8
    int FirstNonZero();
};

// FUNCTION: 00b52a90 ?FirstNonZero@Arr@@QAEHXZ
int Arr::FirstNonZero()
{
    int i = 0;
    if (m_size >= 0) {
        int* p = m_data;
        for (; i <= m_size; i++, p++) {
            if (*p != 0) break;
        }
    }
    return i;
}
