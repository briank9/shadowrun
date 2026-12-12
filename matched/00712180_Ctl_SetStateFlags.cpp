// STATUS: MATCH
struct State {
  char pad[0xb5];
  bool flag;
};
extern State *g_state;

struct Command {
  int value;
  Command(int v) : value(v) {}
};
void QueueCommand(Command command);
void Cursor_SetVisibleState(int state);
struct Ctl {
  char pad[0x651];
  char state;
  bool changed;
  void SetStateFlags(char next, bool visible);
};

// FUNCTION: 00712180
void Ctl::SetStateFlags(char next, bool visible) {
  if (next) {
    if (state != next) {
      g_state->flag = false;
      changed = true;
      state = next;
    }
    if (visible)
      Cursor_SetVisibleState(1);
    else
      Cursor_SetVisibleState(-1);
  } else {
    QueueCommand(Command(4));
    Cursor_SetVisibleState(-1);
  }
}
