// STATUS: MATCH
// DOES: [Network] Asks Games for Windows LIVE for data of the user, used for the achievements.
// NAME: Hive_SendTransactionRequest
void Net_Lock();
void Net_Unlock();
int NetUserId_Create(int, int);

struct NetLock {
  NetLock() { Net_Lock(); }
  ~NetLock() { Net_Unlock(); }
};

struct NetMgr {
  char* CastUserToGameUser(void* user);
  void SendHiveTransactionRequest(int id);
};
extern NetMgr g_netMgr;

struct HiveUser {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18();
  virtual bool IsReady();
  char pad_4[0x5c];
  char user_60[4];
  void SendTransactionRequest(int unused);
};

// FUNCTION: 007c6060
void HiveUser::SendTransactionRequest(int unused) {
  if (IsReady()) {
    NetLock lock;
    char* gu = g_netMgr.CastUserToGameUser(user_60);
    g_netMgr.SendHiveTransactionRequest(NetUserId_Create((int)(gu + 0x58), 1));
  }
}
