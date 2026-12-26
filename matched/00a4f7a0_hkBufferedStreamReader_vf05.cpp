// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Writes whether the value at +0x18 of the object is not zero to the place given by the argument and returns the argument; virtual function 05 of hkBufferedStreamReader.
// NAME: hkBufferedStreamReader_Check_ToResult
struct hkBool { unsigned char m_bool; };
struct hkBufferedStreamReader {
    void* vftable;
    int m_pad[5];
    void* m_ptr;
    hkBool vf05();
};
// FUNCTION: 00a4f7a0
hkBool hkBufferedStreamReader::vf05() {
    hkBool res;
    res.m_bool = (m_ptr != 0);
    return res;
}
