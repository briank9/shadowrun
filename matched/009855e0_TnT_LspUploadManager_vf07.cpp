// STATUS: MATCH
struct UploadManagerBase {
  char pad_0[0xb6];
  bool flag_b6;
  char vf07(int p);
};
struct Session {
  void ReleaseHandleLocked();
};
struct LspUploadManager : UploadManagerBase {
  char pad_1[0xbc - 0xb7];
  Session sess;
  char Net_FormatIpAddress();
  char vf07(int p);
};

// FUNCTION: 009855e0
char LspUploadManager::vf07(int p) {
  if (flag_b6)
    return 0;
  char c = Net_FormatIpAddress();
  if (c == 0)
    return 0;
  char r = UploadManagerBase::vf07(p);
  sess.ReleaseHandleLocked();
  return r;
}
