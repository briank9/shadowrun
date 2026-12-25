// STATUS: MATCH
// DOES: [Network] Returns the bits 0x1 of the 32-bit value at offset 0xb28 of the object; virtual function 2 of PCNetwork::GameClient.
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
