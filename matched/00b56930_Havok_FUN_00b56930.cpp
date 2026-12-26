// STATUS: MATCH (unlisted_5185 batch: hkArray-style removeAt, m_data[i] = m_data[--m_size])
// DOES: [Containers] Removes an array entry by putting the last one in its place.
// NAME: hkArray_EraseSwap_00b56930
struct Elem8 { int a; int b; };
struct Arr {
    Elem8* m_data;                           // +0x0
    int m_size;                              // +0x4
    void RemoveAt(int i);
};

// FUNCTION: 00b56930 ?RemoveAt@Arr@@QAEXH@Z
void Arr::RemoveAt(int i)
{
    m_data[i] = m_data[--m_size];
}
