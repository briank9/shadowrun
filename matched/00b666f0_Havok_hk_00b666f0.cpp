// STATUS: MATCH (member getter returning m_arr[i])
// FUNCTION: 00b666f0
struct hkObj_00b666f0 {
    void* m_pad[2];
    void* m_arr[1];
    void* Get(int i) const { return m_arr[i]; }
};
void* (hkObj_00b666f0::*p_00b666f0)(int) const = &hkObj_00b666f0::Get;
