// STATUS: MATCH
struct Sub {
  char pad_0[0x97f8];
  char flag;
  void Helper(int a, int b);
};

struct Conn {
  char pad_0[0xb04];
  Sub* sub;
  void Conn_KeepAliveIfFlagged(int a, int b);
};

// FUNCTION: 00659510
void Conn::Conn_KeepAliveIfFlagged(int a, int b) {
  if (sub->flag != 0) sub->Helper(a, b);
}
