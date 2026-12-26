// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files, class hkRootLevelContainer: changes all named objects in the list.
// NAME: hkVersion_RootLevelContainer_Variants
struct hkBool {
  char m_bool;
  hkBool() {}
  hkBool(bool b) : m_bool((char)b) {}
  operator bool() const { return m_bool != 0; }
};

struct hkClass { int getObjectSize() const; };

struct hkVariant { void* m_object; const hkClass* m_class; };

struct hkClassMember {
  const char* m_name;
  const hkClass* m_class;
  hkClassMember(const hkClassMember& o);
  const hkClass& getStructClass() const { return *m_class; }
};

struct hkObjectUpdateTracker;

struct hkClassMemberAccessor {
  struct SimpleArray { void* data; int size; };
  void* m_address;
  const void* m_member;
  hkClassMemberAccessor(hkVariant& v, const char* name);
  hkBool isOk() const;
  SimpleArray& asSimpleArray(int i);
  hkClassMember getClassMember() const;
};

void __cdecl UpdateVariant(hkVariant& oldV, hkVariant& newV, hkObjectUpdateTracker& t);

// FUNCTION: 00aa0510
void __cdecl NamedVariantArrayFunc(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker)
{
  hkClassMemberAccessor newAcc(newObj, "namedVariants");
  hkClassMemberAccessor oldAcc(oldObj, "namedVariants");
  if (newAcc.isOk() && oldAcc.isOk()) {
    hkClassMemberAccessor::SimpleArray& newArr = newAcc.asSimpleArray(0);
    hkClassMemberAccessor::SimpleArray& oldArr = oldAcc.asSimpleArray(0);
    for (int i = 0; i < newArr.size; ++i) {
      const hkClass& oc = oldAcc.getClassMember().getStructClass();
      void* oo = (char*)oldArr.data + oc.getObjectSize() * i;
      const hkClass& nc = newAcc.getClassMember().getStructClass();
      void* no = (char*)newArr.data + nc.getObjectSize() * i;
      hkVariant ov; ov.m_object = oo; ov.m_class = &oc;
      hkVariant nv; nv.m_object = no; nv.m_class = &nc;
      UpdateVariant(ov, nv, tracker);
    }
  }
}
