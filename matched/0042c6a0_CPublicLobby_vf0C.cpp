// STATUS: MATCH
// CPublicLobby::vf0C: if the first arg is 1 and the lobby flag at +0x3510a is clear, runs three Wrap_ErrCode calls and
// sets a flag in the global object at DAT_011b63d8; otherwise sets DAT_0109ac39. Clears the flag, then forwards to
// CPrivateLobby::vf0C when *param_3 is 0, else returns 0.
// FLAGS: /O2 /Gy
// DOES: [Menus] Leaves the public lobby after the player confirmed it in a message box.
// NAME: CPublicLobby::OnMessageBoxReturn
void __cdecl Wrap_ErrCode4();
void __cdecl Wrap_ErrCode5();
void __cdecl Wrap_ErrCode1(int code);
extern char* g_pGameObj;                               // DAT_011b63d8
extern unsigned char g_flag_109ac39;                   // DAT_0109ac39

struct CPrivateLobby {
  char pad_0[0x3510a];
  unsigned char field_3510a;
  int vf0C(int* a, int* b);                            // non-virtual direct call target (0x42a330)
};

struct CPublicLobby {
  CPrivateLobby base;
  int vf0C(int* param_2, int* param_3);
};

// FUNCTION: 0042c6a0
int CPublicLobby::vf0C(int* param_2, int* param_3) {
  if (*param_2 == 1) {
    if (base.field_3510a == 0) {
      Wrap_ErrCode4();
      Wrap_ErrCode1(1);
      Wrap_ErrCode5();
      *(unsigned char*)(g_pGameObj + 0xb4) = 1;
    }
    *param_3 = 1;
  } else {
    g_flag_109ac39 = 1;
  }
  base.field_3510a = 0;
  if (*param_3 == 0) {
    return base.vf0C(param_2, param_3);
  }
  return 0;
}
