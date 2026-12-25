// STATUS: MATCH
// NAME: Adept::VoiceManager::ForwardPacket
// DOES: [Voice chat] Finds the machine a voice packet came from and passes the packet on to the others.
// Adept::VoiceManager::vf0E: look up p3+0xa8 in the object p2 (thiscall member), then notify this-manager with (p2, result, p4); returns true.
namespace Adept {

struct Voice {
  int Lookup(int key);
};

struct VoiceManager {
  void Notify(Voice* who, int v, int p4);
  bool vf0E(int p1, Voice* p2, int p3, int p4);
};

}

// FUNCTION: 004d9360 ?vf0E@VoiceManager@Adept@@QAE_NHPAUVoice@2@HH@Z
bool Adept::VoiceManager::vf0E(int p1, Voice* p2, int p3, int p4) {
  int r = p2->Lookup(p3 + 0xa8);
  Notify(p2, r, p4);
  return true;
}
