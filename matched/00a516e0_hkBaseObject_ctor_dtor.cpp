// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Destroys a network connection and closes its socket.
// NAME: hkBsdSocket_dtor
extern "C" void __stdcall closesocket_wrap(int s);
struct hkBaseObject {
    virtual ~hkBaseObject() {}
};
struct hkBsdSocket : hkBaseObject {
    int m_pad0;
    hkBaseObject m_reader;
    int m_pad1[2];
    hkBaseObject m_writer;
    int m_pad2[2];
    int m_socket;
    virtual ~hkBsdSocket();
};
// FUNCTION: 00a516e0
hkBsdSocket::~hkBsdSocket() {
    if (m_socket != -1) {
        closesocket_wrap(m_socket);
        m_socket = -1;
    }
}
