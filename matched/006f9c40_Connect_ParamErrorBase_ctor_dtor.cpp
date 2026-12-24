// STATUS: MATCH
// DOES: [HUD] Loads a part of the HUD, such as the screen effect of a magic or tech, in the version that fits the screen and the controls.
// NAME: HudRenderer::LoadElement
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
extern void* g_mem_tag_0x11e86d8;   // DAT_011e86d8
struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_mem_tag_0x11e86d8); }
};
struct ArrHolder {
  StrBuf* p;
  ~ArrHolder() { if (p != 0) delete[] p; }
};

struct ParamErrorBase {
  ArrHolder arr;
  int f8;
  int fc;
  char buf[0x6618 - 0x10];
  ParamErrorBase();
  virtual ~ParamErrorBase() throw() {}
};

struct Key {
    int low, high;
    Key(const Key& k) : low(k.low), high(k.high) {}
    bool operator==(const Key& k) const { return low == k.low && high == k.high; }
};
extern Key g_empty;
struct Stream {
    int data[14];
    Stream(const Key&, int, int);
    ~Stream();
};
struct Slots { Key* entries; };
struct Record {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6();
    virtual void release();
    int pad04[2];
    Slots slots;
};
extern void *g_listClass, *g_recordClass;
Record* Serial_CreateObjectFromClass(Stream*, ParamErrorBase*, int, void*);
struct Owner {
    int select(Slots&, const int&);
    Record* load(const Key&, const int&);
};

// FUNCTION: 006f9c40
Record* Owner::load(const Key& key, const int& value) {
    ParamErrorBase errors;
    Stream input(key, 1, 1);
    Record* list = Serial_CreateObjectFromClass(&input, &errors, 4, g_listClass);
    Slots& slots = list->slots;
    int i = select(slots, value);
    Key selected = slots.entries[i];
    list->release();
    if (selected == g_empty)
        return 0;
    Stream data(selected, 1, 1);
    return Serial_CreateObjectFromClass(&data, &errors, 4, g_recordClass);
}
