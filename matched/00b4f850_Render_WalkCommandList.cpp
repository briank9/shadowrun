// STATUS: 49.3% Register arguments for the three static helpers differ, changing the switch body and jump table.
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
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
  hkPointer* expandBy(int n) {
    int old = size, next = old + n;
    int capacity = capacityAndFlags & 0x3fffffff;
    if (next > capacity) reserve(this, next < 2*capacity ? 2*capacity : next, sizeof(hkPointer));
    size = next;
    return data + old;
  }
};

int Render_WalkCommandList(void* obj, const hkClass& cls, Pointers& out);

static __declspec(noinline) int walkStructs(Pointers& out, int n, const hkClass& cls, void* p) {
  int step = cls.getObjectSize();
  for (int i = 0; i < n; ++i) {
    if (Render_WalkCommandList(p, cls, out) == 1) return 1;
    p = (char*)p + step;
  }
  return 0;
}

static __declspec(noinline) void appendPointers(Pointers& out, int n, const hkClass& cls, void** p) {
  hkPointer* items = out.expandBy(n);
  for (int i = 0; i < n; ++i) {
    items[i].address = p++;
    items[i].type = &cls;
  }
}

static __declspec(noinline) void appendVariants(Pointers& out, int n, hkVariant* p) {
  hkPointer* items = out.expandBy(n);
  for (int i = 0; i < n; ++i) {
    items[i].address = &p[i].object;
    items[i].type = p[i].type;
  }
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
        appendPointers(out, n, m.getStructClass(), (void**)p);
      }
      break;
    case 22: case 23: case 26: {
      int type = m.getArrayType();
      Array& a = *(Array*)p;
      if (!a.data) break;
      if (type == 20)
        appendPointers(out, a.size, m.getStructClass(), (void**)a.data);
      else if (type == 25) {
        if (walkStructs(out, a.size, m.getStructClass(), a.data) == 1) return 1;
      } else if (type == 28)
        appendVariants(out, a.size, (hkVariant*)a.data);
      break;
    }
    case 27: {
      HomogeneousArray& a = *(HomogeneousArray*)p;
      if (a.data && a.type && walkStructs(out, a.size, *a.type, a.data) == 1) return 1;
      break;
    }
    case 25:
      if (walkStructs(out, m.getCstyleArraySize() ? m.getCstyleArraySize() : 1, m.getStructClass(), p) == 1)
        return 1;
      break;
    case 28:
      appendVariants(out, m.getCstyleArraySize() ? m.getCstyleArraySize() : 1, (hkVariant*)p);
      break;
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
