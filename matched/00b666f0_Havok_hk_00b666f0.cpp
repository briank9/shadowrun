// STATUS: MATCH (member getter returning m_arr[i])
// DOES: [Containers] Returns the value in the list entry chosen by the argument (4 bytes each, list at +0x08 of the object); used by Havok::hk_00b65900 and 1 more function.
// NAME: Havok_List_GetEntryField_00b666f0
// FUNCTION: 00b666f0
struct hkObj_00b666f0 {
    void* m_pad[2];
    void* m_arr[1];
    void* Get(int i) const { return m_arr[i]; }
};
void* (hkObj_00b666f0::*p_00b666f0)(int) const = &hkObj_00b666f0::Get;
