// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Writes whether the value at +0x20 of the object differs from -1 to the place given by the argument and returns the argument; virtual function 02 of hkBsdSocket.
// NAME: hkBsdSocket_Check_ToResult
struct hkBool { unsigned char m_bool; };
struct hkBsdSocket {
    void* vftable;
    int m_pad[7];
    int m_socket;
    hkBool vf02();
};
// FUNCTION: 00a51450
hkBool hkBsdSocket::vf02() {
    hkBool res;
    res.m_bool = (m_socket != -1);
    return res;
}
