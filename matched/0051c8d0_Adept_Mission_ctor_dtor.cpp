// Adept::Mission::ctor_dtor: virtual dtor. Walks handle array, releases handle refs, frees buffers,
// unlinks two node-link members, then the base dtor runs (EH frame from member dtor calls).
// STATUS: 16.1% prologue has push ecx instead of sub esp,0xc; handle-table copies (non-matchable pattern) in both loops; vtable literal vs symbol
// FLAGS: /O2 /Gy /EHsc
struct Component {
  virtual ~Component();
};

struct SoundBank { void UnloadNonInit(); };

struct Q10 {
  char pad_0[0x14];
  void Unlink();
};

struct Q30 {
  char pad_0[0x10];
  void DrainAndRelease();
  void Unlink();
};

extern unsigned g_HandleTable[];
extern unsigned g_HandleTable_check[];
extern int DAT_01279348;
extern int DAT_011e86d8;
extern int DAT_01106d90;
extern int vftable_Mission;
void __stdcall Mem_FreeOrRelease(void* p, int heap);

typedef void (__thiscall *VFv)(void* self);

struct Mission : Component {
  char pad_4[0xc];
  Q10 field_10;
  void* vec_begin_24;
  void* vec_end_28;
  void* vec_capacity_2c;
  Q30 field_30;
  unsigned* handles_40;
  int handle_count_44;
  void* rec_array_48;
  char pad_4c[0xc];
  unsigned hRef_58;
  char pad_5c[0xc];
  void* obj_68;
  virtual ~Mission();
};

// FUNCTION: 0051c8d0
Mission::~Mission() {
  DAT_01279348 = 0;
  field_30.DrainAndRelease();
  int n = handle_count_44;
  int i = 0;
  if (n > 0) {
    do {
      unsigned h = handles_40[i] & 0xffff;
      if (g_HandleTable_check[h * 2] == handles_40[i] && g_HandleTable[h * 2] != 0) {
        void* obj = (void*)g_HandleTable[h * 2];
        (*(VFv**)obj)[7](obj);
      }
      i++;
    } while (i < n);
  }
  unsigned h2 = hRef_58 & 0xffff;
  if (g_HandleTable_check[h2 * 2] == hRef_58 && g_HandleTable[h2 * 2] != 0) {
    void* obj = (void*)g_HandleTable[h2 * 2];
    (*(VFv**)obj)[7](obj);
  }
  ((SoundBank*)obj_68)->UnloadNonInit();
  (*(VFv**)obj_68)[7](obj_68);
  if (rec_array_48 != 0) Mem_FreeOrRelease(rec_array_48, DAT_011e86d8);
  if (handles_40 != 0) Mem_FreeOrRelease(handles_40, DAT_011e86d8);
  field_30.Unlink();
  if (vec_begin_24 != 0) Mem_FreeOrRelease(vec_begin_24, DAT_011e86d8);
  vec_begin_24 = 0;
  vec_end_28 = 0;
  vec_capacity_2c = 0;
  field_10.Unlink();
}
