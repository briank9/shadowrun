// STATUS: MATCH
// RegKey_SetHandle: thiscall (ret 4). Flushes the old key when the flag at +0x14 is set (status to +4), closes the
// old handle when +8 is set, then stores the new handle at +0.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Data] Takes over another registry key and closes the old one.
// NAME: RegistryKey::Attach
__declspec(dllimport) long __stdcall RegFlushKey(void* key);
__declspec(dllimport) long __stdcall RegCloseKey(void* key);

struct RegKey {
  void* handle;        // +0x0
  long status;         // +0x4
  int field_8;         // +0x8
  char pad_c[8];       // +0xc
  int field_14;        // +0x14
  void SetHandle(void* h);
};

// FUNCTION: 006741e0
void RegKey::SetHandle(void* h) {
  if (field_14 != 0) {
    if (field_8 == 0) goto store;
    status = RegFlushKey(handle);
  }
  if (field_8 != 0) {
    RegCloseKey(handle);
    handle = h;
    return;
  }
store:
  handle = h;
}
