// STATUS: MATCH
// DOES: [Audio] Creates the sound mixer with two channels.
// NAME: DirectX::Mixer::Mixer
struct Node;
struct NodeList {
  int al;
  Node* head;
  int size;
  Node* Buynode();
  NodeList() : head(Buynode()), size(0) {}
  ~NodeList();
};
struct Channel {
  NodeList list;
  int id;
  Channel() : id(-1) {}
};
namespace DirectX {
struct Mixer {
  Channel a;
  Channel b;
  Mixer();
  virtual ~Mixer();
};
}
extern DirectX::Mixer* g_mixer;
// FUNCTION: 00536460
DirectX::Mixer::Mixer() {
  g_mixer = this;
}
