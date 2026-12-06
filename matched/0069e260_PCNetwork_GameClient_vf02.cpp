// STATUS: MATCH
namespace PCNetwork {
struct GameClient {
    char pad_0[0xb28];
    unsigned int field_B28;
    unsigned int vf02();
};
}

// FUNCTION: 0069e260
unsigned int PCNetwork::GameClient::vf02() {
    return field_B28 & 1;
}
