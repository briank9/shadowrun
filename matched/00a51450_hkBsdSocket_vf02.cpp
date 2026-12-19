// STATUS: MATCH
// FLAGS: /O2 /Gy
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
