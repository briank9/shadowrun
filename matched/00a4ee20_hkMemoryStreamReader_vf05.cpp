// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Writes whether the value at +0x10 of the object is not zero to the place given by the argument and returns the argument; virtual function 05 of hkMemoryStreamReader.
// NAME: hkMemoryStreamReader_Check_ToResult_00a4ee20
struct hkBool { unsigned char m_bool; };
struct hkMemoryStreamReader {
    void* vftable;
    int m_pad[3];
    void* m_ptr;
    hkBool vf05();
};
// FUNCTION: 00a4ee20
hkBool hkMemoryStreamReader::vf05() {
    hkBool res;
    res.m_bool = (m_ptr != 0);
    return res;
}
