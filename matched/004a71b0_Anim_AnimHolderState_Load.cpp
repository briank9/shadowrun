// STATUS: 21.1% frame/register layout differs: original spills this to [ebp-0x10] and loads DAT and p4 in another order; the Table, vf01, HasEntries and Wrap call sequence is right
// FLAGS: /O2 /Oy- /Gy /EHsc

extern int g_dat1;
extern int g_dat2;

struct AnimState {
  void vf01(void* a, int b);
};

struct TblIdx {
  int FindIndexBinary(int a, int b, int c);
};

struct Container {
  char HasEntries();
};

void* Archive_CreateClassInstance(void* a, Container* b, int c);
void Wrap_VCall18(void* p, int* out);
void Wrap_VCall18_Arg1A(void* p, char* out);
void Wrap_VCall18_Arg4A(void* p, int* out);

struct AnimHolderState : AnimState {
  char pad_4[0x20];
  void* object_24;
  int field_28;
  char flag_2d;
  char flag_2e;
  int field_30;
  int field_34;
  int field_38;

  void Load(void* p2, int p3, Container* p4);
};

// FUNCTION: 004a71b0
void AnimHolderState::Load(void* p2, int p3, Container* p4) {
  TblIdx tmp;
  int uVar2 = tmp.FindIndexBinary(p3, g_dat1, (int)p4);
  vf01(p2, uVar2);
  if (p4->HasEntries() == 0) {
    char local_9 = 1;
    Wrap_VCall18_Arg1A(p2, &local_9);
    if (local_9 != 0) {
      object_24 = Archive_CreateClassInstance(p2, p4, g_dat2);
      if (p4->HasEntries() != 0) {
        return;
      }
    }
    int local_8;
    Wrap_VCall18(p2, &local_8);
    field_28 = local_8;
    Wrap_VCall18_Arg1A(p2, &flag_2d);
    Wrap_VCall18_Arg1A(p2, &flag_2e);
    Wrap_VCall18_Arg4A(p2, &field_30);
    Wrap_VCall18_Arg4A(p2, &field_34);
    Wrap_VCall18_Arg4A(p2, &field_38);
  }
}
