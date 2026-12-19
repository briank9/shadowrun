// STATUS: PARTIAL
// hkVehicleDefaultSteering::vf00 (00b6e470)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void deallocateChunk(void* p, int size, int tag);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
class hkReferencedObject {
public:
  virtual ~hkReferencedObject() throw() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  static void operator delete(void* p) {
    hkReferencedObject* o = (hkReferencedObject*)p;
    hkThreadMemory::getInstance().deallocateChunk(o, o->m_memSizeAndFlags, 0xb);
  }
};
struct hkArray {
  void* m_data;
  int m_size;
  int m_capacityAndFlags;
  ~hkArray() {
    if (m_capacityAndFlags >= 0) {
      hkThreadMemory::getInstance().deallocateChunk(m_data, m_capacityAndFlags & 0x3fffffff, 0x15);
    }
  }
};
class hkVehicleDefaultSteering : public hkReferencedObject {
public:
  int m_8;
  int m_c;
  hkArray m_10;
  virtual ~hkVehicleDefaultSteering() throw() {}
};
// FUNCTION: 00b6e470 ??_GhkVehicleDefaultSteering@@UAEPAXI@Z
hkVehicleDefaultSteering* make() { return new hkVehicleDefaultSteering(); }
