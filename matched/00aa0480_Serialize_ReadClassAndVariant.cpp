// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files, class hkRootLevelContainerNamedVariant: stores the class name of each object, which older files lack.
// NAME: hkVersion_NamedVariant_ClassName
// Serialize_ReadClassAndVariant: Havok versioning update function: copy the old object's variant class name into the
// new object's "className" string (hkString::strDup, registered with the update tracker).
struct hkClass { const char* getName() const; };            // 0xa4c2c0
struct hkVariant { void* m_object; const hkClass* m_class; };
struct Node { char* base; void* cls; };
struct hkBool { char m_bool; };
struct Accessor {
  char* p;
  void* desc;
  Accessor(const Node& n, const char* name);   // 0xbd9080
  hkBool isOk() const;                         // 0xbd90f0
  char** asCstring(int i);                     // 0xbd9130
  hkVariant* asVariant(int i);                 // 0xbd9200
};
char* strDup(const char* s);                   // 0xa4e320
struct hkObjectUpdateTracker {
  virtual void s0(); virtual void s1();
  virtual void addAllocation(void* p);
};

// FUNCTION: 00aa0480
void Serialize_ReadClassAndVariant(const Node& oldObj, const Node& newObj, hkObjectUpdateTracker& tracker) {
  Accessor newClassName(newObj, "className");
  Accessor oldVariant(oldObj, "variant");
  if (newClassName.isOk().m_bool && oldVariant.isOk().m_bool) {
    char* s = strDup(oldVariant.asVariant(0)->m_class->getName());
    tracker.addAllocation(s);
    *newClassName.asCstring(0) = s;
  }
}
