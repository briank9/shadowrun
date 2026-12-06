// STATUS: 29.2% EH frame and cookie prologue close; locals layout, string temp and the tail loop (x87 vs SSE) still differ
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

extern struct ClassData* DAT_01942bc8;
extern void* DAT_01942bcc;
extern char NodeClassData_vftable[];
extern char std_bad_alloc_vftable[];
extern char DAT_00f41acc[];
extern char DAT_01050758[];
extern void* DAT_012768f0;
extern float DAT_0126e4b8;
extern unsigned int DAT_019427c8[];

void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __cdecl _CxxThrowException(void* obj, void* info);
int __cdecl Rand_NextWord(void);

struct StdException {
  void* vftable;
  __declspec(dllimport) StdException(const char* msg, int flag);
  virtual ~StdException();
};

struct WStrTemp {
  int p0;
  int p1;
  int p2;
  int p3;
  WStrTemp(const wchar_t* s);
};

struct ClassData {
  void* vftable;
  char pad_4[0x1c];
  void* field20;
  void __thiscall ctor_dtor(int* out, void* p1, int p2, int p3, int p4, const char* p5);
};

// FUNCTION: 006eb200
void std_bad_alloc_ctor_dtor(void)
{
  int local24 = 0;
  ClassData* obj = (ClassData*)Mem_AllocWithTlsHeap(0x24, DAT_012768f0);
  if (obj == 0) {
    StdException exc("bad allocation", 1);
    *(void**)&exc = std_bad_alloc_vftable;
    _CxxThrowException(&exc, DAT_01050758);
  }
  {
    WStrTemp tmp(L"PixelStorm::Physics");
    obj->ctor_dtor(&local24, DAT_01942bcc, 0xb, 0xc, 0, DAT_00f41acc);
  }
  obj->vftable = NodeClassData_vftable;
  obj->field20 = 0;
  DAT_01942bc8 = obj;
  unsigned int off = 0;
  do {
    int w = Rand_NextWord() & 0xffffff;
    *(float*)((char*)DAT_019427c8 + off) = (float)w * DAT_0126e4b8;
    off += 4;
  } while (off < 0x400);
}
