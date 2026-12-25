// STATUS: MATCH
// DOES: [Network] Uploads one queued item to the server and lets go of the session after that; false when the flag at offset 0xb6 is set or there is no address; virtual function 7 of TnT::LspUploadManager.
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
