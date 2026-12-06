// STATUS: 19.0% constructor shape; vptr/EH frame and base ctor match, but field order, float constant CSE and the vector temp loop differ
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Base {
  virtual ~Base();
  char pad_4[0xc];
  Base(int a);
};

struct Vec16 {
  int head;
  void* arr;
  int n8;
  int nc;
  void Resize(int n, double d);
  void ResizeElem(int n);
};

struct Elem16 {
  void Fill(int v);
};

struct Obj30 {
  char pad_0[0x30];
  double d30;
};

struct Src {
  char pad_0[0];
};

struct sitAware;
extern Src* g_src;
extern Obj30* g_obj30;
extern sitAware* g_sitAwareSelf;

struct sitAware : Base {
  int field_10;
  int field_14;
  char field_18;
  int field_1c;
  double field_20;
  int field_28;
  float field_2c;
  float field_30;
  float field_34;
  float field_38;
  float field_3c;
  float field_40;
  float field_44;
  float field_48;
  float field_4c;
  float field_50;
  int field_54;
  int field_58;
  void* field_5c;
  int field_60;
  int field_64;
  int field_68;
  void* field_6c;
  int field_70;
  int count_74;
  Vec16 vecA_78;
  Vec16 vecB_88;
  Vec16 vecC_98;
  sitAware(int a);
  virtual ~sitAware();
};

// FUNCTION: 008bcc00
sitAware::sitAware(int a) : Base(a) {
  field_10 = 0;
  field_14 = 0;
  field_1c = 0;
  field_38 = 0.0f;
  field_3c = 0.0f;
  field_40 = 0.0f;
  field_44 = 0.0f;
  field_54 = 0;
  field_58 = 0;
  field_5c = 0;
  field_60 = 0;
  field_64 = 0;
  field_68 = 0;
  field_6c = 0;
  field_70 = 0;
  vecA_78.arr = 0;
  vecA_78.n8 = 0;
  vecA_78.nc = 0;
  vecB_88.arr = 0;
  vecB_88.n8 = 0;
  vecB_88.nc = 0;
  vecC_98.arr = 0;
  vecC_98.n8 = 0;
  vecC_98.nc = 0;
  g_sitAwareSelf = this;
  field_20 = 3.0;
  field_2c = 400.0f;
  field_34 = 400.0f;
  field_18 = 0;
  field_28 = 3;
  field_30 = 900.0f;
  vecA_78.Resize(6, 3.0);
  field_3c = 25.0f;
  field_40 = 25.0f;
  field_4c = 25.0f;
  field_38 = 10.0f;
  field_44 = 1000.0f;
  field_48 = 10.0f;
  field_50 = 5.0f;
  if (g_src != 0) {
    count_74 = ((int (__thiscall*)(void*))((*(void***)g_src)[0x34]))(g_src);
    vecB_88.Resize(count_74, g_obj30->d30);
    vecC_98.ResizeElem(count_74);
    for (int i = 0; i < count_74; i++) {
      ((Elem16*)((char*)vecC_98.arr + i * 0x10))->Fill(6);
    }
  }
}

sitAware::~sitAware() {
}
