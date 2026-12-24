// STATUS: MATCH (placement new[] Elem_46c5e0[count] with /O2 /Gy)
// FLAGS: /O2 /Gy
// DOES: [Core] Copies an array of 4-byte values.
// NAME: DwordArray_CopyFrom_0046c5e0
// FUNCTION: 0046c5e0
extern int g_poolTag_11e86d8;
extern char g_allocTag_11e86e0[];
void __stdcall FreePool_466680(void* p, int tag);
void* __cdecl operator new[](unsigned int size, void* tag);

struct Elem_46c5e0 {
    int val;
    Elem_46c5e0();
};

struct Arr_46c5e0 {
    Elem_46c5e0* m_data;
    int m_count;
    void CopyFrom(const Elem_46c5e0* src, int count);
};

void Arr_46c5e0::CopyFrom(const Elem_46c5e0* src, int count) {
    if (count != m_count) {
        if (count > 0) {
            if (m_data) {
                FreePool_466680(m_data, g_poolTag_11e86d8);
            }
            m_count = count;
            m_data = new (g_allocTag_11e86e0) Elem_46c5e0[count];
        } else {
            FreePool_466680(m_data, g_poolTag_11e86d8);
            m_data = 0;
        }
    }
    for (int i = 0; i < m_count; ++i) {
        m_data[i] = src[i];
    }
}
