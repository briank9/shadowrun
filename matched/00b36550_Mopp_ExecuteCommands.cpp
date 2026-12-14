// STATUS: 87.8% (check.py stops at the jump table; real byte diff: ecx/edx swaps in the property cases + shared tail, eax/edx in the error block, case 0x53 shift reassociation)
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
struct hkStreamWriter;
struct hkOstream {
  void* vptr;
  hkStreamWriter* m_writer;
  hkOstream& operator<<(const char* s);            // 0xa4a3f0
};
struct hkErrStream : hkOstream {
  int m_pad8;
  hkErrStream(void* buf, int bufSize);             // 0xa4aa60
  ~hkErrStream();                                  // 0xa4a860
};
struct hkError {
  virtual void v0(); virtual void v1();
  virtual int message(int type, int id, const char* desc, const char* file, int line);
};
extern hkError* g_hkErrorInstance;                 // 0x195b8f4

struct hkArrayU {
  unsigned* m_data;
  int m_size;
  int m_capacityAndFlags;
};
void __cdecl hkArrayUtil_reserveMore(hkArrayU* a, int elemSize);   // 0xa4dc60

struct MoppQuery {
  unsigned m_offset;
  unsigned m_properties[1];
};

struct MoppVM {
  hkArrayU* m_hits;
  void execute(const MoppQuery* query, const unsigned char* PC);
};

// FUNCTION: 00b36550
void MoppVM::execute(const MoppQuery* query, const unsigned char* PC)
{
  MoppQuery scratch;
  unsigned id;
  while (1) {

    switch (*PC) {
    case 0x10: case 0x11: case 0x12: case 0x13: case 0x14: case 0x15: case 0x16:
    case 0x17: case 0x18: case 0x19: case 0x1a: case 0x1b: case 0x1c:
      PC += PC[3] + 4;
      continue;
    case 0x20: case 0x21: case 0x22:
      PC += PC[2] + 3;
      continue;
    case 0x23: case 0x24: case 0x25:
      PC += (PC[5] << 8) + PC[6] + 7;
      continue;
    case 0x29: case 0x2a: case 0x2b:
      PC += 7;
      continue;
    case 5:
      PC += PC[1] + 2;
      continue;
    case 6:
      PC += (PC[1] << 8) + PC[2] + 3;
      continue;
    case 7:
      PC += (PC[1] << 16) + (PC[2] << 8) + PC[3] + 4;
      continue;
    case 1: case 2: case 3: case 4:
      PC += 4;
      continue;
    case 9:
    {
      unsigned v = PC[1];
      if (query != &scratch) { scratch = *query; query = &scratch; }
      scratch.m_offset += v;
      PC += 2;
      continue;
    }
    case 10:
    {
      unsigned v = (PC[1] << 8) + PC[2];
      if (query != &scratch) { scratch = *query; query = &scratch; }
      scratch.m_offset += v;
      PC += 3;
      continue;
    }
    case 0x26: case 0x27: case 0x28:
      PC += 3;
      continue;
    case 11:
    {
      unsigned v = (PC[1] << 24) + (PC[2] << 16) + (PC[3] << 8) + PC[4];
      if (query != &scratch) { scratch = *query; query = &scratch; }
      scratch.m_offset = v;
      PC += 5;
      continue;
    }
    case 0x60: case 0x61: case 0x62: case 0x63:
      scratch.m_properties[*PC - 0x60] = PC[1];
      PC += 2;
      goto setProp;
    case 0x64: case 0x65: case 0x66: case 0x67:
      scratch.m_properties[*PC - 0x64] = (PC[1] << 8) + PC[2];
      PC += 3;
      goto setProp;
    case 0x68: case 0x69: case 0x6a: case 0x6b:
      scratch.m_properties[*PC - 0x68] = (PC[1] << 24) + (PC[2] << 16) + (PC[3] << 8) + PC[4];
      PC += 5;
    setProp:
    {
      unsigned p = scratch.m_properties[0];
      if (query != &scratch) { scratch = *query; query = &scratch; }
      scratch.m_properties[0] = p;
      continue;
    }
    default:
    {
      char buf[512];
      hkErrStream ostr(buf, sizeof(buf));
      ostr << "Unknown MOPP command";
      g_hkErrorInstance->message(3, 0x1298fedd, buf, "mopp.cpp", 0xd3);
      continue;
    }
    case 0x50:
      id = PC[1];
      break;
    case 0x51:
      id = (PC[1] << 8) + PC[2];
      break;
    case 0x52:
      id = (PC[1] << 16) + (PC[2] << 8) + PC[3];
      break;
    case 0x53:
      id = (((PC[1] << 8) + PC[2]) << 16) + (PC[3] << 8) + PC[4];
      break;
    case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
    case 0x38: case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f:
    case 0x40: case 0x41: case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47:
    case 0x48: case 0x49: case 0x4a: case 0x4b: case 0x4c: case 0x4d: case 0x4e: case 0x4f:
      id = *PC - 0x30;
      break;
    case 0:
      return;
    }
    {
      unsigned key = query->m_offset + id;
      hkArrayU* a = m_hits;
      if (a->m_size == (a->m_capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(a, 4);
      a->m_data[a->m_size] = key;
      a->m_size++;
    }
    return;
  }
}
