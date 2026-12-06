// STATUS: 92.0% last difference: original emits add eax,-1 for the (byte-1) term, ours emits sub eax,1; no source form tried gave add
namespace PCNetwork {
struct GameConnection {
    char pad_0[0x1140];
    unsigned char m_1140;
    int vf09();
};
}
// FUNCTION: 00681490
int PCNetwork::GameConnection::vf09() {
    int v = m_1140;
    v += -1;
    return v * v * 0x5dc + 0xc350;
}
