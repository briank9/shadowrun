// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Reflection] Collects the places of all pointers in an object by the description of its class.
// NAME: hkPointerCollector_CollectPointers
// Helpers copied from the matched 00b4f740/00b4f790/00b4f7f0 shapes; /arch:SSE2 turns off their ebx/eax register arguments.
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
struct hkClassMember;
struct hkClass {
  int getObjectSize() const;
  int getNumMembers() const;
  const hkClassMember& getMember(int i) const;
};
struct hkClassMember {
  const char* name;
  const hkClass* cls;
  const void* enumeration;
  unsigned char type, subtype;
  short arraySize;
  unsigned short flags, offset;
  int getCstyleArraySize() const;
  int getArrayType() const;
  const hkClass& getStructClass() const;
};
struct hkVariant { void* object; const hkClass* type; };
struct hkPointer { void** address; const hkClass* type; };
struct Array { void* data; int size; };
struct HomogeneousArray { const hkClass* type; void* data; int size; };
void reserve(void*, int, int);
struct Pointers {
  hkPointer* data;
  int size, capacityAndFlags;
  __forceinline hkPointer* expandBy(int n) { int old = size; int ns = old + n; int c = capacityAndFlags & 0x3fffffff; if (c < ns) { int d = c * 2; reserve(this, ns < d ? d : ns, 8); } size = ns; return data + old; }
};

int Render_WalkCommandList(void* obj, const hkClass& cls, Pointers& out);

static __declspec(noinline) int walkStructs(char* begin, const hkClass* type, int count, Pointers* out) {
  int stride = type->getObjectSize();
  int i = 0;
  if (count > 0) {
    char* p = begin;
    do {
      if (Render_WalkCommandList(p, *type, *out) == 1) return 1;
      ++i;
      p += stride;
    } while (i < count);
  }
  return 0;
}

static __declspec(noinline) void appendPointers(Pointers& a, void** k, const hkClass* v, int n)
{
    hkPointer* o = a.expandBy(n);
    for (int i = 0; i < n; ++i) { o[i].address = k + i; o[i].type = v; }
}

struct SP { hkVariant* p; };
static __declspec(noinline) void appendVariants(SP sp, int count, Pointers* vec) {
    hkVariant* src = sp.p;
    int old = vec->size;
    int size = old + count;
    int capacity = vec->capacityAndFlags & 0x3fffffff;
    if (capacity < size) {
        int doubled = capacity * 2;
        reserve(vec, size < doubled ? doubled : size, sizeof(hkPointer));
    }
    vec->size = size;
    hkPointer* dst = vec->data + old; for (int i = 0; i < count; i++) { dst[i].address = &src[i].object; dst[i].type = src[i].type; }
}

// FUNCTION: 00b4f850
int Render_WalkCommandList(void* obj, const hkClass& cls, Pointers& out) {
  for (int i = 0; i < cls.getNumMembers(); ++i) {
    const hkClassMember& m = cls.getMember(i);
    void* p = (char*)obj + m.offset;
    switch (m.type) {
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
    case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18:
    case 19: case 21: case 24: case 29: case 30:
      break;
    case 20:
      if (m.subtype == 25) {
        int n = m.getCstyleArraySize() ? m.getCstyleArraySize() : 1;
        appendPointers(out, (void**)p, &m.getStructClass(), n);
      }
      break;
    case 22: case 23: case 26: {
      int type = m.getArrayType();
      Array& a = *(Array*)p;
      if (!a.data) break;
      if (type == 20)
        appendPointers(out, (void**)a.data, &m.getStructClass(), a.size);
      else if (type == 25) {
        if (walkStructs((char*)a.data, &m.getStructClass(), a.size, &out) == 1) return 1;
      } else if (type == 28) {
        SP sp = { (hkVariant*)a.data };
        appendVariants(sp, a.size, &out);
      }
      break;
    }
    case 27: {
      HomogeneousArray& a = *(HomogeneousArray*)p;
      if (a.data && a.type && walkStructs((char*)a.data, a.type, a.size, &out) == 1) return 1;
      break;
    }
    case 25: {
      const hkClass& sc = m.getStructClass();
      if (walkStructs((char*)p, &sc, m.getCstyleArraySize() ? m.getCstyleArraySize() : 1, &out) == 1)
        return 1;
      break;
    }
    case 28: {
      SP sp = { (hkVariant*)p };
      appendVariants(sp, m.getCstyleArraySize() ? m.getCstyleArraySize() : 1, &out);
      break;
    }
    default: {
      char buf[512];
      hkErrStream ostr(buf, sizeof(buf));
      ostr << "Unknown class member found during write of data.";
      g_hkErrorInstance->message(3, 0x641e3e03, buf, ".\\util\\hkObjectInspector.cpp", 0xfd);
      return 1;
    }
    }
  }
  return 0;
}
