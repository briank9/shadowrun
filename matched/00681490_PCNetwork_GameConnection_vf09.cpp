// STATUS: MATCH
// DOES: [Network] Returns the byte at offset 0x1140 of the object minus 1 times the byte at offset 0x1140 of the object minus 1 times 0x5dc plus 0xc350; virtual function 9 of PCNetwork::GameConnection.
namespace PCNetwork {
struct GameConnection {
    char pad_0[0x1140];
    unsigned char m_1140;
    int vf09();
};
}
template<class T> inline T Tn(T x){ return x ? x : x; }
// FUNCTION: 00681490
int PCNetwork::GameConnection::vf09() {
    int m = Tn((int)m_1140);
    int v = m - 1;
    return v * v * 0x5dc + 0xc350;
}
