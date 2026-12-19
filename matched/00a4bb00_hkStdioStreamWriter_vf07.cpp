// STATUS: MATCH (ftell(m_file) with /MD)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FUNCTION: 0x00a4bb00
#include <stdio.h>
struct hkStdioStreamWriter {
  virtual void vf00();
  int pad;
  FILE* m_file;
  virtual int tell();
};
int hkStdioStreamWriter::tell() {
  return ftell(m_file);
}
