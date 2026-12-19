// FUNCTION: 0x00acc4b0
// STATUS: PARTIAL (79.5%)
struct SmallArr {
    void** m_data;
    unsigned short m_size;
};
void Array_CompactNullEntries(SmallArr* arr) {
    for (int i = arr->m_size - 1; i >= 0; i--) {
        if (arr->m_data[i] == 0) {
            arr->m_size--;
            for (int j = i; j < arr->m_size; j++) {
                arr->m_data[j] = arr->m_data[j + 1];
            }
        }
    }
}
