// STATUS: MATCH
// DOES: [Debug] Writes a resource name and two numbers as an entry of kind 0x67 to the binary log.
// NAME: BinaryLog_WriteResource67
struct LogConfig {
  char pad[9];
  bool f9, fa, fb;
  char pad_c[0x60];
  int threshold;
};
struct LogStream;
struct String;
struct LogSlot {
  LogConfig *config;
  int level;
  LogStream *Begin(unsigned id);
  void WriteStr(LogStream *stream, const String *name);
  void WriteInt(LogStream *stream, int value);
  void End(LogStream *stream);
  void Append(const String *name, int a, int b);
};

// FUNCTION: 004895a0
void LogSlot::Append(const String *name, int a, int b) {
  LogStream *stream = 0;
  if ((config->f9 || config->fa || config->fb) && level >= config->threshold) {
    stream = Begin(0x67);
    if (stream) {
      WriteStr(stream, name);
      WriteInt(stream, a);
      WriteInt(stream, b);
    }
  }
  End(stream);
}
