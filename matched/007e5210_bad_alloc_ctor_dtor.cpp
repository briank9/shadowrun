// STATUS: 37.2% (frame is 0xc not 0x18, the name temp and EH state layout differ, immediates to code/data addresses are relocs)
// Allocates a 0x28-byte ForcePhenomena model object, throws bad_alloc on failure, assigns a name string,
// calls the ComponentModelClassData constructor and releases the temporary name.
// FLAGS: /O2 /Gy /EHsc
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* msg, int unused);
  virtual ~exception();
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception("bad allocation", 1) {}
};
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);

extern void* DAT_012768f0;
extern void* DAT_011e86d8;
extern int DAT_01957cc4;
extern int DAT_01959d0c;
extern int DAT_01957cbc;
extern char DAT_00f4d1e0;
void LAB_007e51c0();

struct RefStr {
  wchar_t* p;
  int flag;
  RefStr() { flag = 0; }
  void Assign(const wchar_t* s);
  ~RefStr() {
    if (p != 0) {
      if (InterlockedDecrement((long*)((char*)p - 4)) == 0) {
        Mem_FreeOrRelease((char*)p - 4, DAT_011e86d8);
      }
    }
  }
};

struct ComponentModelClassData {
  int ctor_dtor(RefStr* name, int a, int b, int c, int d, void* e, void* f, int g);
};

// FUNCTION: 007e5210
void sr_ForcePhenomena_Model_create() {
  RefStr name;
  ComponentModelClassData* obj = (ComponentModelClassData*)Mem_AllocWithTlsHeap(0x28, DAT_012768f0);
  if (obj == 0) {
    throw std::bad_alloc();
  }
  name.Assign(L"sr::ForcePhenomena::Model");
  name.flag = 1;
  DAT_01957cbc = obj->ctor_dtor(&name, DAT_01957cc4, 0x11, 0x9a, 0x12, (void*)&DAT_00f4d1e0, (void*)&LAB_007e51c0, DAT_01959d0c);
}
