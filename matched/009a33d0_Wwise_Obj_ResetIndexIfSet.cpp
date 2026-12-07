// STATUS: MATCH
// Wwise::Obj_ReleaseHandle: if the handle is open, close it and mark it invalid (-1).
struct Obj {
  int m_handle;                                        // +0x00
  void Close();
  void Release();
};

// FUNCTION: 009a33d0
void Obj::Release() {
  if (m_handle != -1) {
    Close();
    m_handle = -1;
  }
}
