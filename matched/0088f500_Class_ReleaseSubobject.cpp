// STATUS: MATCH
// DOES: [Effects] Stops the effect in an effect holder, whether it is only ordered or already running.
// NAME: EffectRef_Release
// Obj_ReleaseSubobjectFlags: release whichever object is held: the owned interface at +4 (flag at +0 set: slot 1,
// then cleared) or the object behind the handle at +8 (slot 7, handle cleared).
struct Iface { virtual void v0(); virtual void Release(); };
struct Target {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();
};
struct Handle {
  void* p;
  Target* Get();
};
struct Holder {
  char m_owned;                                        // +0x00
  Iface* m_iface;                                      // +0x04
  Handle m_handle;                                     // +0x08
  void Release();
};

// FUNCTION: 0088f500
void Holder::Release() {
  if (m_owned) {
    m_owned = 0;
    if (m_iface) {
      m_iface->Release();
      m_iface = 0;
    }
  } else {
    Target* t = m_handle.Get();
    if (t) {
      t->Release();
      m_handle.p = 0;
    }
  }
}
