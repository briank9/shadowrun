// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sets the selection of an edit field, kept inside the text, prepares its coloured run and tells the parents.
// NAME: XuiMultilineEdit_SetSelection
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct SelRec {
  int start;
  int last;
  int c;
  int d;
};

struct TextSel {
  char pad_0[0x24];
  int len;            // +0x24
  char pad_28[0x6c - 0x28];
  int dirty;          // +0x6c
  char pad_70[0x9c - 0x70];
  int selA;           // +0x9c
  int selB;           // +0xa0
  int hasSel;         // +0xa4
  SelRec* rec;        // +0xa8
  void MinMax(int* a, int* b);
  int Fn_b9ca9f(int x);
  int GetEntryByIndex(int idx);
  void InitPairFromHandleVisit(int p);
  void SetClampedInterval(int start, int end);
};

// FUNCTION: 00b9cb29
void TextSel::SetClampedInterval(int start, int end) {
  int n = len; int* pa = &selA; int* pb = &selB;

  *pa = start;
  *pb = end;
  if (start > n) *pa = n;
  if (end > n) *pb = n;
  if ((int)(pb) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
  MinMax(&start, &end);
  int s = start ? start : start;
  int e = end;
  if (s == e) {
    hasSel = 0;
  } else {
    rec->start = s;
    rec->last = e - 1;
    rec->c = Fn_b9ca9f(1);
    rec->d = GetEntryByIndex(0);
    hasSel = 1;
  }
  dirty = 1;
  InitPairFromHandleVisit(0xc);
}

