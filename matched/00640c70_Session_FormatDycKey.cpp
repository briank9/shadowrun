// STATUS: MATCH
// DOES: [Debug] Builds the name of a session for the log, such as "DYC#game#..." or "DYC#party#...".
// NAME: Netlib::DyconetConnection::BuildName
struct DycInfo {
  char pad_0[4];
  int id;
};
struct DycHolder {
  char pad_0[4];
  int flag;
};
DycInfo* __cdecl Singleton_GetLazy();
int __cdecl Str_FormatAppend(void* buf, const char* fmt, ...);

struct DycSession {
  char pad_0[0x6f4];
  char buf_6f4[0x8];
  DycHolder* holder;                                   // +0x6fc
  char pad_700[0x0];
  void FormatDycKey();
};

// FUNCTION: 00640c70
void DycSession::FormatDycKey() {
  DycInfo* info = Singleton_GetLazy();
  bool party = holder->flag != 0;
  int id = info->id;
  const char* kind = !party ? "game" : "party";
  Str_FormatAppend(buf_6f4, "DYC#%s#%s", kind, id);
}
