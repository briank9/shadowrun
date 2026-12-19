// FLAGS: /O2 /Gy /GS-
struct hkFinishLoadedObjectFlag {
  int m_finishing;
};
struct hkSub {
  void init(void* p);
};
struct __declspec(align(16)) hkData {
  virtual void v0();
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  hkSub m_sub;
  char pad[0x24];
  hkData(hkFinishLoadedObjectFlag flag) : m_referenceCount(1) {
    m_sub.init((void*)flag.m_finishing);
  }
};
void* __cdecl createFn(hkFinishLoadedObjectFlag flag);
void __cdecl finishFn(void* p);
struct hkTypeInfo {
  const char* m_typeName;
  void* m_finishLoadedObjectFunction;
  void* m_cleanupLoadedObjectFunction;
  const void* m_vtable;
};
extern hkTypeInfo g_typeInfo;
extern const char g_name[];
// FUNCTION: 00ee2bd0
void __cdecl registerTypeInfo() {
  hkFinishLoadedObjectFlag f;
  hkData obj(f);
  void* out;
  obj.m_sub.init(&out);
  g_typeInfo.m_typeName = g_name;
  g_typeInfo.m_finishLoadedObjectFunction = (void*)createFn;
  g_typeInfo.m_cleanupLoadedObjectFunction = (void*)finishFn;
  g_typeInfo.m_vtable = out;
}
