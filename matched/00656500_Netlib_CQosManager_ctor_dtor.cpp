// STATUS: MATCH
// DOES: [Network] Creates the object that runs the connection tests of found matches.
// NAME: Netlib::CQosManager::CQosManager
namespace Netlib {
struct CQosManager;
extern CQosManager* g_qos;   // 0x153da94
struct Sub { Sub(); };       // 0x653890
struct L;
struct Node { int a; int q; L* owner; };
struct L {
  int f0; Node* head; int sz; Node node; int f18;
  L() { Node* n = &node; head = n; sz = 0; n->owner = this; n->q = 0; f18 = 0; }
};
struct CQosManager {
  virtual ~CQosManager();
  Sub sub;                    // +4
  char pad[0x2718 - 8];
  L list;                     // +0x2718
  int f2734;
  bool f2738;
  CQosManager();
};
// FUNCTION: 00656500
CQosManager::CQosManager() {
  if (g_qos == 0) { g_qos = this; f2738 = false; }
}
}
