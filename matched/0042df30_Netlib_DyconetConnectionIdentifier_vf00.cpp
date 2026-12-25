// STATUS: MATCH
// DOES: [Network] Writes a network identifier as text into the buffer of the object; an identifier that is not set gets its own text.
// Netlib::DyconetIdentifier::vf00_dup: format the 64-bit id into this (cdecl formatter); the invalid id
// (0x8000000000000000) uses its own format.
extern const char g_fmtInvalid[];                     // 0xf0aff8
extern const char g_fmtId[];                          // 0xf0afe8
int Str_Format(void* dst, const char* fmt, ...);
struct DyconetIdentifier {
  char pad_0[0x48];
  __int64 m_id;                                        // +0x48
  int ToString();
};

// FUNCTION: 0042df30
int DyconetIdentifier::ToString() {
  if (m_id == (__int64)0x8000000000000000ULL)
    return Str_Format(this, g_fmtInvalid);
  return Str_Format(this, g_fmtId, m_id);
}
