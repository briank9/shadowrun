// STATUS: 5% control flow only, EH frame present, loops and calls not yet in original order
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct Walker {
  int cur;
  int pos;
  void ReclaimStale();
  void* FindNext();
  void Release();
  ~Walker();
};

struct Tmp {
  void* p;
  int n;
  ~Tmp();
};

struct SotwChange {
  void* vftable;
  int field_04;
  char pad_08[0x14];
};

extern int DAT_01279074;
extern int DAT_019579e8;
extern int DAT_01942e4c;
extern char BipedSlaveChange_vftable[];

void* Cache_FindNextEntry();
void Pool_ReleaseNodes();
int Tree_IsAncestorOf(int);
char Map_IsRangeNonEmptyB(int);
char Set_ContainsByte(int);
void* Mem_AllocWithTlsHeap(int, int);
void Node_UnlinkAndDelete();

// FUNCTION: 009509a0
void bad_alloc_ctor_dtor(int param_1) {
  int iVar4;
  SotwChange* pSVar5;
  int local_68;
  Walker outer;
  outer.cur = DAT_01279074 + 0x18c;
  outer.pos = 0;
  outer.ReclaimStale();
  void* pvVar2 = outer.FindNext();
  while (pvVar2 != 0) {
    Pool_ReleaseNodes();
    if (Tree_IsAncestorOf(DAT_019579e8)) {
      local_68 = 0xa;
      do {
        pSVar5 = (SotwChange*)local_68;
        if (Map_IsRangeNonEmptyB(local_68)) {
          Tmp t;
          t.p = 0;
          t.n = 0;
          Walker w;
          w.cur = 0;
          w.pos = 0;
          w.ReclaimStale();
          iVar4 = (int)w.FindNext();
          while (iVar4 != 0) {
            w.Release();
            pSVar5 = (SotwChange*)Mem_AllocWithTlsHeap(0x20, DAT_01942e4c);
            if (pSVar5 == 0) {
              break;
            }
            pSVar5->vftable = BipedSlaveChange_vftable;
            pSVar5->field_04 = 1;
            iVar4 = (int)Cache_FindNextEntry();
          }
          Node_UnlinkAndDelete();
          pSVar5 = (SotwChange*)local_68;
        }
        local_68 = (int)pSVar5 + 1;
      } while (local_68 < 0x14);
    }
    pvVar2 = Cache_FindNextEntry();
  }
}
