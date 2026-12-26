// STATUS: 24.0% LTCG-only: original takes tracker in eax, array in edi, callee 00aa1870 takes tracker in ebx; plain cl passes on stack
// DOES: [Reflection] Changes the class names of all entries of a list.
// NAME: hkVersion_RenameArrayClasses
struct hkClass {
  const char* getName() const;
  int getObjectSize() const;
};

struct hkVariant { void* m_object; const hkClass* m_class; };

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

// FUNCTION: 00aa18f0
// FLAGS: /O2 /Gy /EHsc
static __declspec(noinline) void renameArray(NameTracker& t, const hkClass* k, const ClassNameRename* r, SimpleArray& arr)
{
  for (int i = 0; i < arr.size; i++) {
    hkVariant v;
    v.m_object = arr.data + k->getObjectSize() * i;
    v.m_class = k;
    renameVariantClass(t, v, r);
  }
}


void Use(NameTracker& t, const hkClass* k, const ClassNameRename* r, SimpleArray& a){ renameArray(t,k,r,a); }

