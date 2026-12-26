// STATUS: MATCH
// DOES: [Audio] If the value at +0x00 of the object differs from -1, calls Wwise_Hash_ClearBuckets (009a25e0) and sets +0x00 to -1.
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
