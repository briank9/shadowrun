// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Changes the name of the class of an object by a table of old and new names.
// NAME: hkVersion_RenameVariantClass
struct hkVariant;
struct hkClassMemberAccessor {
  void* m_address;
  const void* m_member;
  hkClassMemberAccessor(hkVariant& v, const char* name);
  char*& asCstring(int i);
};

struct ClassNameRename { const char* oldName; const char* newName; };

struct NameTracker {
  virtual void v0();
  virtual void v1();
  virtual void add(char* s);
};

int strCmp(const char* a, const char* b);
char* strDup(const char* s);

// FUNCTION: 00aa1870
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

void Use(NameTracker& t, hkVariant& v, const ClassNameRename* r) { renameVariantClass(t, v, r); }
