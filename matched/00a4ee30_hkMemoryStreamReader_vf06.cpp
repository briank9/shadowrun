// STATUS: MATCH
// DOES: [Core] Copies the value at +0x0c of the object to +0x14 and returns 0; virtual function 06 of hkMemoryStreamReader.
// NAME: hkMemoryStreamReader_Obj_Copy
// FUNCTION: 00a4ee30
struct hkMemoryStreamReader {
    int pad0[3];
    int m_0c;
    int pad10;
    int m_14;
    int vf06(int);
};
int hkMemoryStreamReader::vf06(int) {
    m_14 = m_0c;
    return 0;
}
