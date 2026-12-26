// STATUS: MATCH
// DOES: [Network] Creates the object that asks the hosts of found matches by own messages.
// NAME: Netlib::CMessageBasedQosManager::CMessageBasedQosManager
struct QosProberPool654df0 { QosProberPool654df0(); char d[0x10]; };
struct LNode { int p0; LNode* next; LNode* prev; };
struct IList {
    int p0; LNode* first; int p8; LNode sentinel; int count;
    IList() {
        LNode* s = &sentinel;
        first = s;
        p8 = 0;
        s->prev = (LNode*)this;
        s->next = 0;
        count = 0;
    }
};struct QosManager;
extern QosManager* g_qos;
struct QosManager {
    virtual ~QosManager();
    int pad4;
    QosProberPool654df0 kp;
    char pad[0x36c0 - 0x8 - sizeof(QosProberPool654df0)];
    IList list;
    int f36dc;
    char f36e0;
    QosManager();
};
// FUNCTION: 006566c0
QosManager::QosManager()
{
    f36dc = 0;
    f36e0 = 0;
    g_qos = this;
}




