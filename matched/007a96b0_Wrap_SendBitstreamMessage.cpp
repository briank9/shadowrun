// STATUS: MATCH
// DOES: [Player] Tells the server that a character has landed after a fall.
struct Net {
  void Send(int a, float b);
};
extern Net* g_net_1279074;

struct Caller {
  void Wrap_SendBitstreamMessage(float f);
};

// FUNCTION: 007a96b0
void Caller::Wrap_SendBitstreamMessage(float f) {
  g_net_1279074->Send((int)this, f);
}
