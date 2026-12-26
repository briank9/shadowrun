// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
// DOES: [Physics] Goes through all commands of a Mopp tree and collects every triangle.
// NAME: hkMoppFindAll_queryRecursive
// Havok MOPP virtual machine: recursive walk of the MOPP code collecting every terminal (primitive key) into an hkArray.
// Notes: the scratch-register rotation (ecx/edx in PROPERTY16/32 + setProperty, eax/edx in the error block) came from ONE
// join on the PROPERTY8 value (J_ on commands[-1]); TERM32 needs the split hi/c3/c4 form with two joins to keep
// the original (hi<<16)+c4+(c3<<8) association and lea order.
template<class T> inline T J_(T x) { return x ? x : x; }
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

void __cdecl hkArrayUtil_reserveMore(void* arr, int elemSize);

struct hkArrayU {
  unsigned* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  void pushBack(unsigned v) {
    if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, 4);
    m_data[m_size] = v;
    m_size++;
  }
};

struct __declspec(align(8)) hkpMoppQueryNode {
  unsigned m_primitiveOffset;
  unsigned m_properties[1];
};

struct hkpMoppCollectAllVirtualMachine {
  hkArrayU* m_hits;
  void queryRec(const hkpMoppQueryNode* query, const unsigned char* commands);
};

// FUNCTION: 00b361b0
void hkpMoppCollectAllVirtualMachine::queryRec(const hkpMoppQueryNode* query, const unsigned char* commands)
{
  hkpMoppQueryNode tmp;
  unsigned key;
  while (1) {
    int command = commands[0];
    switch (command) {
    case 0x10: case 0x11: case 0x12: case 0x13: case 0x14: case 0x15: case 0x16:
    case 0x17: case 0x18: case 0x19: case 0x1a: case 0x1b: case 0x1c:
    {
      unsigned off = commands[3];
      commands += 4;
      queryRec(query, commands);
      commands += off;
      continue;
    }
    case 0x20: case 0x21: case 0x22:
    {
      unsigned off = commands[2];
      commands += 3;
      queryRec(query, commands);
      commands += off;
      continue;
    }
    case 0x23: case 0x24: case 0x25:
    {
      unsigned offL = (commands[3] << 8) + commands[4];
      unsigned offR = (commands[5] << 8) + commands[6];
      commands += 7;
      queryRec(query, commands + offL);
      commands += offR;
      continue;
    }
    case 0x29: case 0x2a: case 0x2b:
      commands += 7;
      continue;
    case 5:
      commands += commands[1] + 2;
      continue;
    case 6:
      commands += (commands[1] << 8) + commands[2] + 3;
      continue;
    case 7:
      commands += (((commands[1] << 8) + commands[2]) << 8) + commands[3] + 4;
      continue;
    case 1: case 2: case 3: case 4:
      commands += 4;
      continue;
    case 9:
    {
      unsigned off = commands[1];
      if (query != &tmp) { tmp.m_primitiveOffset = query->m_primitiveOffset; tmp.m_properties[0] = query->m_properties[0]; query = &tmp; }
      tmp.m_primitiveOffset += off;
      commands += 2;
      continue;
    }
    case 10:
    {
      unsigned off = (commands[1] << 8) + commands[2];
      if (query != &tmp) { tmp.m_primitiveOffset = query->m_primitiveOffset; tmp.m_properties[0] = query->m_properties[0]; query = &tmp; }
      tmp.m_primitiveOffset += off;
      commands += 3;
      continue;
    }
    case 11:
    {
      unsigned off = (((((commands[1] << 8) + commands[2]) << 8) + commands[3]) << 8) + commands[4];
      if (query != &tmp) { tmp.m_primitiveOffset = query->m_primitiveOffset; tmp.m_properties[0] = query->m_properties[0]; query = &tmp; }
      tmp.m_primitiveOffset = off;
      commands += 5;
      continue;
    }
    case 0x26: case 0x27: case 0x28:
      commands += 3;
      continue;
    case 0x60: case 0x61: case 0x62: case 0x63:
      commands += 2;
      tmp.m_properties[command - 0x60] = J_((unsigned)commands[-1]);
      goto setProperty;
    case 0x64: case 0x65: case 0x66: case 0x67:
      tmp.m_properties[command - 0x64] = commands[2] + (commands[1] << 8);
      commands += 3;
      goto setProperty;
    case 0x68: case 0x69: case 0x6a: case 0x6b:
      tmp.m_properties[command - 0x68] = (((((commands[1] << 8) + commands[2]) << 8) + commands[3]) << 8) + commands[4];
      commands += 5;
    setProperty:
    {
      unsigned p = tmp.m_properties[0];
      if (query != &tmp) { tmp = *query; query = &tmp; }
      tmp.m_properties[0] = p;
      continue;
    }
    default:
    {
      char buf[512];
      hkErrStream ostr(buf, sizeof(buf));
      ostr << "Unknown command - This mopp data has been corrupted (check for memory trashing), or an hkMoppBvTreeShape has been pointed at invalid mopp data.\n";
      g_hkErrorInstance->message(3, 0x1298fedd, buf, ".\\collide\\mopp\\machine\\hkMoppFindAllVirtualMachine.cpp", 0x71);
      break;
    }
    case 0x50:
      key = commands[1];
      goto addHit;
    case 0x51:
      key = (commands[1] << 8) + commands[2];
      goto addHit;
    case 0x52:
      key = (((commands[1] << 8) + commands[2]) << 8) + commands[3];
      goto addHit;
    case 0x53:
      {
        // (c1<<24)+(c2<<16)+(c3<<8)+c4, split so cl keeps the original (hi<<16)+c4+(c3<<8) association
        unsigned hi = ((commands[1] << 8) + commands[2]) << 16;
        unsigned c3 = commands[3];
        unsigned c4 = commands[4];
        c3 = J_(c3) << 8;
        c4 += hi;
        key = c3 + J_(c4);
      }
      goto addHit;
    case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
    case 0x38: case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f:
    case 0x40: case 0x41: case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47:
    case 0x48: case 0x49: case 0x4a: case 0x4b: case 0x4c: case 0x4d: case 0x4e: case 0x4f:
      key = command - 0x30;
      goto addHit;
    case 0:
      return;
    }
  }
addHit:
  m_hits->pushBack(query->m_primitiveOffset + key);
}
