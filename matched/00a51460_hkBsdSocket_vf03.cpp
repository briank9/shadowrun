// STATUS: MATCH (if (m_socket != -1) { closesocket_stub(m_socket); m_socket = -1; })
// FUNCTION: 0x00a51460
extern void __stdcall closesocket_stub(int s);
struct hkBsdSocket {
  char pad[0x20];
  int m_socket;
  void vf03();
};
void hkBsdSocket::vf03() {
  if (m_socket != -1) {
    closesocket_stub(m_socket);
    m_socket = -1;
  }
}
