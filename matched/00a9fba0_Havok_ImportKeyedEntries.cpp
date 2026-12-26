// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Reflection] Changes data of Havok 4.0.0-b1 to version 4.0.0-b2: first takes the motion objects out of the list, then works through its table of changed classes.
// NAME: hkVersion_400b1_to_400b2_update
// Havok_ImportKeyedEntries: Havok compat update(): one-time class registration, version context, then
// hkVersionUtil::updateSingleVersion; on success, a second pass collects new objects appended to the array.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  void deallocateChunk(void* p, int nbytes, int cls);
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct hkVariant { void* m_object; const void* m_class; };
void hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
      int n = m_capacityAndFlags & CAPACITY_MASK;
      hkThreadMemory& mem = hkThreadMemory::getInstance();
      mem.deallocateChunk(m_data, n * sizeof(T), 0x15);
    }
  }
  void reserve(int n) {
    int cap = m_capacityAndFlags & CAPACITY_MASK;
    if (cap < n) {
      int cap2 = 2 * cap;
      int newSize = (n < cap2) ? cap2 : n;
      hkArrayUtil_reserve(this, newSize, sizeof(T));
    }
  }
  T* expandBy(int n) {
    int oldSize = m_size;
    int newSize = oldSize + n;
    reserve(newSize);
    T* ret = m_data + oldSize;
    m_size = newSize;
    return ret;
  }
};
struct hkObjectUpdateTracker;
struct UpdateDescription { int d; };
extern UpdateDescription g_updateDescription;           // 0xfe6520
struct ClassList { int d; };
extern ClassList g_classList;                           // 0xfdea50
extern bool g_classesRegistered;                        // 0x1984ee0
void registerClasses(ClassList* l);                     // 0xb4d580
void prepareObjects(hkArray<hkVariant>* a);             // 0xaa1af0
int updateSingleVersion(hkArray<hkVariant>* a, hkObjectUpdateTracker* t, UpdateDescription* d);  // 0xb4da10
struct ContextBase {
  int d[3];
  ~ContextBase();                                       // 0xa4d8b0
};
struct Context : ContextBase {
  hkArray<hkVariant> newObjects;
  Context(hkArray<hkVariant>* a);                       // 0xaa0090
};
extern Context* g_context;                              // 0x1984edc
struct Once { Once() {} };

// FUNCTION: 00a9fba0
int Havok_ImportKeyedEntries(hkArray<hkVariant>* objects, hkObjectUpdateTracker* tracker) {
  static Once s_once;
  if (!g_classesRegistered) {
    registerClasses(&g_classList);
    g_classesRegistered = true;
  }
  prepareObjects(objects);
  Context context(objects);
  g_context = &context;
  int res = updateSingleVersion(objects, tracker, &g_updateDescription);
  g_context = 0;
  if (res == 0) {
    hkArray<hkVariant>& newObjects = context.newObjects;
    res = updateSingleVersion(&newObjects, tracker, &g_updateDescription);
    int n = newObjects.m_size;
    hkVariant* dst = objects->expandBy(n);
    for (int i = 0; i < newObjects.m_size; i++) {
      dst[i].m_object = newObjects.m_data[i].m_object;
      dst[i].m_class = newObjects.m_data[i].m_class;
    }
  }
  return res;
}
