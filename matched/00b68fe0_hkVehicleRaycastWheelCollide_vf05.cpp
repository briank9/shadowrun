// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c- /arch:SSE2
// DOES: [Physics] Clones the vehicle ray cast wheel collide object for a new phantom and moves the chassis listener over to the clone.
// NAME: hkpVehicleRaycastWheelCollide::clone (name inferred from the vtable slot and stock Havok layout)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
  void* allocateChunk(int nbytes, int cl);             // 0xa49c70
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkBool { char m_bool; __forceinline hkBool() {} __forceinline hkBool(bool b) : m_bool((char)b) {} };
struct hkBaseObject { virtual ~hkBaseObject() {} };
struct hkReferencedObject : hkBaseObject {
  unsigned short m_memSizeAndFlags; short m_referenceCount;
  __forceinline hkReferencedObject() : m_referenceCount(1) {}
  static __forceinline void* operator new(unsigned n) { hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(n, 0xb); b->m_memSizeAndFlags = (unsigned short)n; return b; }
  static void operator delete(void* p);
};
struct hkpPhantomOverlapListener { virtual void collidableAddedCallback(); virtual void collidableRemovedCallback(); };
struct hkpPhantom { void addReference(); void addPhantomOverlapListener(hkpPhantomOverlapListener* l); void removePhantomOverlapListener(hkpPhantomOverlapListener* l); };
struct hkpAabbPhantom : hkpPhantom {};
struct hkpRejectRayChassisListener : hkReferencedObject, hkpPhantomOverlapListener {
  int m_chassis;
  __forceinline hkpRejectRayChassisListener() { m_chassis = 0; }
  virtual ~hkpRejectRayChassisListener();
  virtual void collidableAddedCallback(); virtual void collidableRemovedCallback();
};
struct hkpVehicleWheelCollide : hkReferencedObject {
  hkBool m_alreadyUsed; int m_type;
  __forceinline hkpVehicleWheelCollide() {}
  virtual ~hkpVehicleWheelCollide();
};
struct hkpVehicleRaycastWheelCollide : hkpVehicleWheelCollide {
  hkpAabbPhantom* m_phantom;
  hkpRejectRayChassisListener m_rejectRayChassisListener;
  __forceinline hkpVehicleRaycastWheelCollide() { m_type = 0; m_alreadyUsed = false; m_phantom = 0; }
  __forceinline hkpVehicleRaycastWheelCollide(hkpAabbPhantom* p) : m_phantom(0) { }
  virtual ~hkpVehicleRaycastWheelCollide();
  virtual hkpVehicleWheelCollide* clone(hkpPhantom* const* const& newPhantoms);
};
// FUNCTION: 00b68fe0
hkpVehicleWheelCollide* hkpVehicleRaycastWheelCollide::clone(hkpPhantom* const* const& newPhantoms)
{
  hkpVehicleRaycastWheelCollide* w = new hkpVehicleRaycastWheelCollide;
  w->m_phantom = (hkpAabbPhantom*)newPhantoms[0];
  w->m_phantom->addReference();
  w->m_phantom->removePhantomOverlapListener(&m_rejectRayChassisListener);
  w->m_phantom->addPhantomOverlapListener(&w->m_rejectRayChassisListener);
  return w;
}
