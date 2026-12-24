// STATUS: MATCH
// DOES: [Network] Passes an arrived message on to the connection it belongs to: the answer of the machine that shall become the host.
// NAME: Netlib::TransferAuthorityResponseMessage::Handle
// Netlib::SetVoiceDestinationsMessage::vf02: forwards this to the handler reached through three pointers (+8, +0x8080, +0x44).
struct SetVoiceDestinationsMessage;

struct VoiceDestHandler {
  void LogAndHandle(SetVoiceDestinationsMessage* msg);
};

struct VoiceDestMid {
  char pad_0[0x44];
  VoiceDestHandler* field_44;
};

struct VoiceDestOwner {
  char pad_0[0x8080];
  VoiceDestMid* field_8080;
};

struct SetVoiceDestinationsMessage {
  char pad_0[0x8];
  VoiceDestOwner* field_8;
  void vf02();
};

// FUNCTION: 00650190
void SetVoiceDestinationsMessage::vf02() {
  field_8->field_8080->field_44->LogAndHandle(this);
}
