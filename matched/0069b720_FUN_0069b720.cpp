// STATUS: 6.6% (from twin 0062f910)
void __cdecl Str_FormatAppend(void* dst, const char* fmt, ...);

struct MacAddr {
  char pad_0[1];
  unsigned char b[8];
  void Format_MacAddress_0069b720(void* out);
};

// FUNCTION: 0069b720
void MacAddr::Format_MacAddress_0069b720(void* out) {
  Str_FormatAppend(out, "%02X:%02X:%02X:%02X:%02X:%02X:%02X:%02X",
                   b[0], b[1], b[2], b[3], b[4], b[5], b[6], b[7]);
}
