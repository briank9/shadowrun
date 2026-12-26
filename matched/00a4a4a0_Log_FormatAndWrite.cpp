// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Core] Writes a 16-bit whole number without sign as text to an output stream.
// NAME: hkOstream_WriteUshort
void Format(char* buffer, unsigned size, const char* format, ...);
int Str_CountChars(const char* text);

struct Writer {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual int Write(const void* buffer, int size);
};
struct Log {
  int pad[2];
  Writer* writer;
  Log& Log_FormatAndWrite(unsigned short value);
};

// FUNCTION: 00a4a4a0
Log& Log::Log_FormatAndWrite(unsigned short value) {
  char buffer[10024];
  Format(buffer, sizeof(buffer), "%u", value);
  Writer* output = writer;
  output->Write(buffer, Str_CountChars(buffer));
  return *this;
}
