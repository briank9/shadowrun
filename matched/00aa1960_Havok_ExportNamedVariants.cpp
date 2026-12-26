// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Changes class names in loaded data by a table of old and new names, also for the entries of the main container.
// NAME: hkVersion_RenameClasses
struct hkClass {
  const char* getName() const;
  int getObjectSize() const;
};

struct hkVariant { void* m_object; const hkClass* m_class; const hkClass* getClass() const { return m_class; } const hkClass*& getC() { return m_class; } };

struct SimpleArray { char* data; int size; };

struct hkClassMemberAccessor {
  void* m_address;
  const void* m_member;
  hkClassMemberAccessor(hkVariant& v, const char* name);
  SimpleArray& asSimpleArray(int i);
  char*& asCstring(int i);
  hkVariant object();
};

struct hkRootLevelContainer { hkVariant* m_namedVariants; int m_numNamedVariants; };

struct ClassNameRename { const char* oldName; const char* newName; };

struct NameTracker {
  virtual void v0();
  virtual void v1();
  virtual void add(char* s);
};

int strCmp(const char* a, const char* b);
char* strDup(const char* s);

static __declspec(noinline) void renameVariantClass(NameTracker& t, hkVariant& v, const ClassNameRename* r)
{
  hkClassMemberAccessor acc(v, "className");
  char*& name = acc.asCstring(0);
  for (; r->oldName != 0; r++) {
    if (name == 0) return;
    if (strCmp(name, r->oldName) == 0) {
      char* n = strDup(r->newName);
      t.add(n);
      name = n;
      return;
    }
  }
}

static __declspec(noinline) void renameArray(NameTracker& t, const hkClass* k, const ClassNameRename* r, SimpleArray& arr)
{
  for (int i = 0; i < arr.size; i++) {
    hkVariant v;
    v.m_object = arr.data + k->getObjectSize() * i;
    v.m_class = k;
    renameVariantClass(t, v, r);
  }
}

// FUNCTION: 00aa1960
void Havok_ExportNamedVariants(hkRootLevelContainer& root, const ClassNameRename* renames, NameTracker& tracker)
{
  if (renames->oldName == 0) return;
  for (int i = 0; i < root.m_numNamedVariants; i++) {
    const hkClass* k = root.m_namedVariants[i].m_class;
    if (strCmp(k->getName(), "hkRootLevelContainer") == 0) {
      hkClassMemberAccessor acc(root.m_namedVariants[i], "namedVariants");
      SimpleArray& arr = acc.asSimpleArray(0);
      renameArray(tracker, acc.object().getClass(), renames, arr);
    }
    if (strCmp(k->getName(), "hkRootLevelContainerNamedVariant") == 0) {
      renameVariantClass(tracker, root.m_namedVariants[i], renames);
    }
  }
}
