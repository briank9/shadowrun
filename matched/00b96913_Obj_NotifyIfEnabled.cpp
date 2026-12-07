// STATUS: MATCH
// FLAGS: /O1 /Gy
int __stdcall Resource_GetValueAfterZeroInit7D2(int h);
struct Obj {
  int w[0x20];
  void AppendBuffer(int off, char* p, int n);
  void NotifyIfEnabled(char c);
};

// FUNCTION: 00b96913
void Obj::NotifyIfEnabled(char c) {
  int r = Resource_GetValueAfterZeroInit7D2(w[0]);
  if (r != 0) AppendBuffer(w[0x74 / 4] + w[0x6c / 4], &c, 1);
}
