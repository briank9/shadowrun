// STATUS: MATCH (ftell(m_file) with /MD)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Calls the system or library function ftell with the value at +0x08 of the object and returns the result of ftell; virtual function 07 of hkStdioStreamWriter.
// NAME: hkStdioStreamWriter_w_ftell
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
