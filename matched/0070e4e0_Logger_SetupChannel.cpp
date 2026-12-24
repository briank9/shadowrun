// STATUS: MATCH
// DOES: [Player] Counts a visit in the profile of the current user, marks the profile for saving and sends waiting messages, when the game returns to the menu or loads a match.
// NAME: PlayerProfile_CountVisit
struct LogSlot {
  void* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  void Notify(int v);
};
struct Entry { char p0[0xa1]; bool fa1; char p1[0xcc - 0xa2]; int fcc; };
struct Cache { Entry* GetOrCreate(const unsigned& k); };
extern Cache g_cache;
struct Cfg { char p0[0x1c]; unsigned f1c; };
extern Cfg* g_cfg;
extern int g_arr[4];
void Logger_InitGlobal();
void Queue_FlushPendingMessages();
// FUNCTION: 0070e4e0
void Logger_SetupChannel() {
  Logger_InitGlobal();
  if (g_cfg->f1c < 4) {
    unsigned k = g_cfg->f1c;
    if (g_arr[k] != 0) {
      Entry* e = g_cache.GetOrCreate(k);
      static LogSlot s_log(4, "logger");
      s_log.Notify(e->fcc);
      e->fcc += 1;
      e->fa1 = true;
    }
  }
  Queue_FlushPendingMessages();
}
