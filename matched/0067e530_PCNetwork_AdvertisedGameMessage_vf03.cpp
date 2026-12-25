// STATUS: MATCH
// NAME: PCNetwork::AdvertisedGameMessage::Release
// DOES: [Network] Frees the memory of the message; virtual function 3 of PCNetwork::AdvertisedGameMessage.
// Calls the imported CRT free() on this (push ecx; call [IAT free]; pop ecx; ret).
// FUNCTION: 0067e530
extern "C" __declspec(dllimport) void free(void* p);

namespace PCNetwork {
struct AdvertisedGameMessage {
  void vf03();
};
}

void PCNetwork::AdvertisedGameMessage::vf03() {
  free(this);
}
