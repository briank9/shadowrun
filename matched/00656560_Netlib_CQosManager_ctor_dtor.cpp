// STATUS: MATCH
// DOES: [Network] Destroys the object that runs the connection tests of found matches.
// NAME: Netlib::CQosManager::~CQosManager
namespace Netlib {
struct QosRecord {
  int d[0x60 / 4];
  ~QosRecord();
};
struct QosTable {
  int pad[0x194 / 4];
  QosRecord records[100];
};
struct QosList {
  int d[0x20 / 4];
  void ClearFreeNodes();
  ~QosList() { ClearFreeNodes(); }
};
extern int g_qosActive;
struct CQosManager {
  QosTable table;
  QosList list;
  bool active;
  virtual ~CQosManager();
  virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void Stop();
  void Shutdown() {
    if (g_qosActive != 0) {
      Stop();
      active = false;
    }
    g_qosActive = 0;
  }
};

// FUNCTION: 00656560 ??1CQosManager@Netlib@@UAE@XZ
CQosManager::~CQosManager() {
  Shutdown();
}
}
