// STATUS: MATCH
// DOES: [Network] Asks the server to put an item on a button: as a tech item for the numbers 10 to 19, else as a spell.
struct Ctrl {
  void Send(int a, int b, int c, int d, int e);
};
extern Ctrl* g_ctrl_1279074;

struct Wrap {
  void SendControlMappingB(int p1, int p2);
};

// FUNCTION: 0077ce80
void Wrap::SendControlMappingB(int p1, int p2) {
  if (p2 - 10U <= 9) {
    g_ctrl_1279074->Send((int)this, p1, p2, -1, -1);
    return;
  }
  g_ctrl_1279074->Send((int)this, p1, -1, p2, -1);
}
