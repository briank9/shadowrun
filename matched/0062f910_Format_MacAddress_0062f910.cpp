// STATUS: MATCH
// DOES: [Network] Adds the 8 bytes from offset 1 on to a text, as two hexadecimal digits each with colons between them.
void __cdecl Str_FormatAppend(void* dst, const char* fmt, ...);

struct MacAddr {
  char pad_0[1];
  unsigned char b[8];
  void Format_MacAddress_0062f910(void* out);
};

// FUNCTION: 0062f910
void MacAddr::Format_MacAddress_0062f910(void* out) {
  Str_FormatAppend(out, "%02X:%02X:%02X:%02X:%02X:%02X:%02X:%02X",
                   b[0], b[1], b[2], b[3], b[4], b[5], b[6], b[7]);
}
